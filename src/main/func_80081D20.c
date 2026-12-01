#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
extern u8 gInputBindingTables[];

/* Sets the 0x80 flag on the first byte of entry col in the row-th 0xA0-byte block of the binding tables. */
void func_80081D20(s32 row, s32 col) {
    u8 (*entries)[2];
    entries = (u8 (*)[2])(gInputBindingTables + row * 0xA0);
    entries[col][0] |= 0x80;
}
