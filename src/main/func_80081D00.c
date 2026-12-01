#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
extern u8 sBonusSlots[];
/* Sets the flag byte to 1 in the 0xA0-byte slot at slotIndex. */ void func_80081D00(s32 slotIndex) { *(sBonusSlots + (slotIndex * 0xA0)) = 1; }
