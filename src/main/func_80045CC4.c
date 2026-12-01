#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
extern u32 gRandomStateLo;
extern u32 gRandomStateHi;

/* Advances the 64-bit random generator state by one step (lo += hi; hi += lo + sign bit of lo). */ void func_80045CC4(void) {
    u32 lo = gRandomStateLo;
    u32 hi = gRandomStateHi;
    lo += hi;
    hi += (lo) + ((lo >> 31));
    gRandomStateLo = lo;
    gRandomStateHi = hi;
}
