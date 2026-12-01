#include "decompdecomp_sync_88bd61d1876deabb6287.h"
#line 1 "func.c"
s32 osSiDeviceBusy(void);
/* Reads one word from a PI device address via uncached KSEG1; returns -1 if the PI is busy, else 0. */ s32 func_800A9350(s32 devAddr, s32 *data) {
    if (osSiDeviceBusy() != 0) return -1;
    *data = *(volatile s32 *)((u32)devAddr | 0xA0000000U);
    return 0;
}
