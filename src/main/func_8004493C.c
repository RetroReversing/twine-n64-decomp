#include "decompdecomp_sync_88bd61d1876deabb6287.h"
#line 1 "func.c"
typedef struct { void *p; char pad[12]; } Entry;
extern Entry gAssetSlotHeader[];
/* Returns the word at offset 0x10 of the data loaded in an asset slot, or 0 if the slot is invalid or empty. */ s32 func_8004493C(s32 slot) {
    s32 result = 0;
    void *p;
    if (slot >= 0) {
        p = gAssetSlotHeader[slot].p;
        if (p) return *(s32 *)((char *)p + 0x10);
    }
    return 0;
}
