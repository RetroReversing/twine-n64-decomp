#include "decompdecomp_sync_88bd61d1876deabb6287.h"
#line 1 "func.c"
typedef struct { void *data; char pad[12]; } Entry;
extern Entry gAssetSlotHeader[];

/* Returns the word at offset 0x18 of the data block for the asset slot, or 0 if the slot is negative or empty. */
s32 func_80044968(s32 slot) {
    s32 result = 0;
    void *data;
    if (slot >= 0) {
        data = gAssetSlotHeader[slot].data;
        if (data) return *(s32 *)((char *)data + 24);
    }
    return 0;
}
