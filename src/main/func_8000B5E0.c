#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
typedef struct {
    s32 size;
    s32 rom;
    s32 ram;
} DmaEntry;
extern s32 osPiStartDma(u8 *, s32, s32, s32, s32, s32, s32);
extern u8 gDmaPiHandle[];
extern u16 gDmaQueueCount;
extern u16 gDmaQueueIndex;
extern DmaEntry *volatile gDmaQueue;
extern u8 gDmaDoneMsgQueue[];

/* Starts the PI DMA for the next queued entry (rom, ram, size) and advances the queue index; returns 0 if the queue is exhausted, else 1. */ s32 func_8000B5E0(void) {
    u16 *indexPtr = &gDmaQueueIndex;
    u32 index = *indexPtr;
    s32 started;
    if (index >= gDmaQueueCount) {
        started = 0;
    } else {
        u32 next = index + 1;
        DmaEntry *entry;
        DmaEntry *queueBase;
        s32 ram;
        u32 entryNum;
        DmaEntry *queueBase2;
        next = (*indexPtr = next);
        queueBase = gDmaQueue;
        entry = (DmaEntry *)((u32)(next * sizeof(DmaEntry)) + (u32)queueBase);
        ram = *(volatile s32 *)&entry[-1].ram;
        entryNum = *(volatile u16 *)indexPtr;
        queueBase2 = gDmaQueue;
        osPiStartDma(gDmaPiHandle, 0, 0, entry[-1].rom, ram,
                     queueBase2[entryNum - 1].size, (s32)gDmaDoneMsgQueue);
        started = 1;
    }
    return started;
}

