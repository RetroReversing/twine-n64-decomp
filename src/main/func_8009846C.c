#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
extern u16 D_800F38BC[];
extern s32 *D_800F38C0;
extern volatile s32 sortedEntryCount;
extern s32 sortedEntryValues;
extern s32 compareCurveKey(s32, s32);
extern s32 binarySearchRecords(s32, s32, s32, s32, s32 (*)(s32, s32));

/* Binary-searches the sorted entry table for curveKey and returns its value, or 0 if absent. */ s32 func_8009846C(u16 curveKey) {
    s32 entryCount;
    s32 *entry;
    s32 curveValue;

    entryCount = sortedEntryCount;
    D_800F38BC[0] = curveKey;
    entry = (s32 *)binarySearchRecords((s32)(D_800F38BC - 2), (s32)&sortedEntryValues, entryCount, 8, compareCurveKey);
    D_800F38C0 = entry;
    if (entry == NULL) {
        curveValue = 0;
    } else {
        curveValue = *entry;
    }
    return curveValue;
}
