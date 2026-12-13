#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
typedef struct { u16 id; u16 flags; s32 data; } Ent8;
typedef struct { u16 id; u16 count; } Hdr;
typedef struct { u8 pad[8]; Hdr *a; Hdr *b; Hdr *c; } Tbl;
extern Ent8 *gCurrentMapEntries;
extern Tbl *gTextRefTable;
extern u16 gEntryCount;
extern u16 gEntryLevelLimit;

/* Returns the number of entries for a kind: the entry table count (or visible entries in mode 1), or the count stored in a text reference header. */ u16 func_80031028(u16 kind, u16 countMode) {
    Hdr *hdr;
    u16 idx;
    u16 visibleCount;

    switch (kind) {
    case 0:
        if (gCurrentMapEntries == NULL) {
            return 0;
        }
        if (countMode == 1) {
            idx = 0;
            visibleCount = 0;
            for (; idx < gEntryCount; idx++) {
                if (!(gCurrentMapEntries[idx].flags & 0x200) && (gCurrentMapEntries[idx].flags & 0xF000) <= gEntryLevelLimit) {
                    visibleCount++;
                }
            }
            return visibleCount;
        }
        return gEntryCount;
    case 2:
        hdr = gTextRefTable->b;
        break;
    case 3:
        hdr = gTextRefTable->c;
        break;
    case 1:
        hdr = gTextRefTable->a;
        break;
    default:
        return 0;
    }
    if (hdr == NULL) {
        return 0;
    }
    return hdr->count;
}

