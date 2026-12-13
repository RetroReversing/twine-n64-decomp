#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
extern u8 sBonusSlots[];
/* Sets the flag byte to 1 in the 0xA0-byte slot at slotIndex. */ void func_80081D00(s32 slotIndex) { *(sBonusSlots + (slotIndex * 0xA0)) = 1; }
