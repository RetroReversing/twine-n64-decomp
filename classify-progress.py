"""Apply the reviewed Penny Racers classifications to an objdiff report."""
import json
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent


def summarize(units, previous=None):
    keys = ("total_code", "matched_code", "complete_code", "total_data",
            "matched_data", "complete_data", "total_functions", "matched_functions",
            "total_units", "complete_units")
    measures = [unit["measures"] for unit in units]
    totals = {key: sum(int(unit.get(key, 0)) for unit in measures) for key in keys}
    code = totals["total_code"]
    for key in ("matched_code", "complete_code", "matched_data", "complete_data",
                "matched_functions"):
        total = totals["total_" + key.removeprefix("matched_").removeprefix("complete_")]
        totals[key + "_percent"] = 100 * totals[key] / total if total else 100.0
    totals["fuzzy_match_percent"] = (
        sum(int(unit["total_code"]) * unit["fuzzy_match_percent"] for unit in measures) / code
        if code else 100.0
    )
    if previous is not None:
        # The excluded ranges were incorrectly counted as code. Keep the report's
        # existing data coverage rather than inferring it from target-only units.
        for key in ("total_data", "matched_data", "complete_data",
                    "matched_data_percent", "complete_data_percent"):
            if key in previous:
                totals[key] = previous[key]
    return {key: str(value) if key.endswith(("_code", "_data")) else value
            for key, value in totals.items()}


def check_extent(entry, size, record):
    if (entry["rom"], entry["vram"], size) != (record["rom"], record["vram"], record["size"]):
        raise ValueError(f"Review no longer matches the extent of {entry['name']}.")


def classify(report, manifest, review):
    if review["image_sha1"] != manifest["sha1"]:
        raise ValueError("Progress review belongs to a different ROM.")
    entries = {f"{fn['seg']}/{fn['name']}": fn for fn in manifest["functions"]}
    by_name = {unit["name"]: unit for unit in report["units"]}
    units = {"game": [], "sdk": [], "rsp": []}
    kept = []
    for unit in report["units"]:
        name = unit["name"]
        entry = entries[name]
        metadata = unit.setdefault("metadata", {})
        category = next((key for key in metadata.get("progress_categories", []) if key in units), "game")
        record = review["units"].get(name)
        if record:
            size = int(unit["measures"]["total_code"])
            check_extent(entry, size, record)
            category = record["kind"]
            if category == "data":
                if entry.get("c") or unit["measures"]["matched_functions"]:
                    raise ValueError(f"Review excludes {name}, which now has a C match.")
                if continuation := record.get("code_continuation"):
                    follow = by_name[continuation]
                    next_entry = entries[continuation]
                    prefix = record["data_prefix"]
                    code = size - prefix
                    if (not 0 < prefix < size or next_entry.get("c") or
                            (next_entry["rom"], next_entry["vram"]) != (entry["rom"] + size, entry["vram"] + size)
                            or len(follow["functions"]) != 1 or follow["measures"]["matched_functions"]):
                        raise ValueError(f"Review no longer describes the game code adjoining {name}.")
                    follow["functions"][0]["size"] = str(int(follow["functions"][0]["size"]) + code)
                    follow["measures"]["total_code"] = str(int(follow["measures"]["total_code"]) + code)
                continue
        metadata["progress_categories"] = [category]
        units[category].append(unit)
        kept.append(unit)
    report["units"] = kept
    report["measures"] = summarize(kept, report["measures"])
    labels = {"game": "Game code", "sdk": "SDK and compiler runtime", "rsp": "RSP microcode"}
    report["categories"] = [
        {"id": key, "name": name, "measures": summarize(units[key])}
        for key, name in labels.items()
    ]
    return report


if __name__ == "__main__":
    path = Path(sys.argv[1])
    report = json.loads(path.read_text())
    manifest = json.loads((ROOT / "build.json").read_text())
    review = json.loads((ROOT / "progress-classification.json").read_text())
    path.write_text(json.dumps(classify(report, manifest, review), separators=(",", ":")) + "\n")
