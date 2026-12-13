#include "decompdecomp_sync_88bd61d1876deabb6287.h"
#line 1 "func.c"
typedef struct { void *p; char pad[12]; } Entry;
extern Entry gAssetSlotHeader[];
s32 func_8004493C(s32 arg0) {
    s32 result = 0;
    void *p;
    if (arg0 >= 0) {
        p = gAssetSlotHeader[arg0].p;
        if (p) return *(s32 *)((char *)p + 0x10);
    }
    return 0;
}

