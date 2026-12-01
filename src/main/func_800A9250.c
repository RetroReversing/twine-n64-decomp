#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
/* Returns nonzero if the RSP is busy (SP_STATUS halt/broke/dma-busy/dma-full bits 0x1C... checked at SP_STATUS_REG). */ s32 func_800A9250(void) { return (*(volatile s32 *)0xA4040010 & 0x1C) != 0; }
