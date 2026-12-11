#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
extern u8 gInputBindingTables[];

void func_80081D20(s32 row, s32 col) {
    u8 (*base)[2];
    base = (u8 (*)[2])(gInputBindingTables + row * 0xA0);
    base[col][0] |= 0x80;
}

