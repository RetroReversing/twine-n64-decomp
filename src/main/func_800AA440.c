#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
/* Returns nonzero while the SI is busy: reads SI_STATUS_REG (0xA4800018) and tests the DMA-busy and IO-busy bits. */ /* Returns nonzero while the PI is busy: reads PI_STATUS_REG (0xA4800010+8) and tests the DMA-busy and IO-busy bits. */ s32 func_800AA440(void) { return (*(volatile s32 *)0xA4800018 & 3) != 0; }
