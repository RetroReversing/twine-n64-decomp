#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
/* Returns nonzero if the AI DMA FIFO is full (bit 31 of AI_STATUS_REG). */ s32 func_800A8030(void) {
    s32 aiStatus = *(volatile s32 *)0xA450000C;
    return (aiStatus >> 31) != 0;
}
