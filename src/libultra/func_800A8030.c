#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
/* Returns nonzero if the AI DMA FIFO is full (bit 31 of AI_STATUS_REG). */ s32 func_800A8030(void) {
    s32 aiStatus = *(volatile s32 *)0xA450000C;
    return (aiStatus >> 31) != 0;
}
