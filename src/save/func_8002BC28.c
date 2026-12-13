#include "decompdecomp_sync_88bd61d1876deabb6287.h"
#line 1 "func.c"
extern u16 gKeyEntryFlagsTable;
/* Returns bit 7 of the halfword in key entry `index` (entries are 12 bytes apart). */
s32 func_8002BC28(s32 index) {
    return (*(u16 *)((char *)&gKeyEntryFlagsTable + index * 12) >> 7) & 1;
}

