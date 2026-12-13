#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
extern volatile u16 gAudioSampleCount;
extern u32 sAudioRateBlockSize;
extern char sWorkerMesgQueue[], sWorkerMesgBuf[];
extern s8 sWorkerBusy;
extern s32 (*gDataBankHandler)(s32,s32);
extern u8 gAudioLargeBufferMode;
extern s32 sSlotLogBuffer;
extern u16 sAudioBufferScaleTable[];
extern f64 kU32ToF64Scale3, kNegWrapAdd2Pow32, gDouble2Pow32C;
void audioInitSlotPool(s32);
void audioInitBufferPool(u16);
void osCreateMesgQueue(void *, void *, s32);

/* Sets up the buffer sizing from a rate/count pair: derives the sample count and byte size, allocates the buffer through gDataBankHandler and initialises its message queue. */
/* Sets up the audio buffer sizing from a rate/count pair: derives the sample count and byte size, allocates the buffer and initialises its message queue. */ void func_800895F8(u16 rate, u32 freq, u8 index) {
    u32 count; u32 rate0;
    if (gAudioLargeBufferMode == 0) {
        rate0 = rate;
        count = (u32)((f32)freq * 0.000125f);
    } else {
        f64 d = (s32)freq;
        rate0 = rate;
        if ((s32)freq < 0) d += kNegWrapAdd2Pow32;
        count = (u32)((f32)d * 0.00025f);
    }
    gAudioSampleCount = rate0 * ((u16)count + 1);
    { u32 size = 0x310; u32 total = gAudioSampleCount * size; f64 d = (s32)total;
    sAudioRateBlockSize = size;
    if ((s32)total < 0) d += gDouble2Pow32C;
    sAudioRateBlockSize = (((((u32)((f32)d * 0.9f) + 63) >> 6) * 0x28) + 15) & 0xFFF0; }
    sSlotLogBuffer = gDataBankHandler(gAudioSampleCount * 0x18, 0);
    osCreateMesgQueue(sWorkerMesgQueue, sWorkerMesgBuf, 1);
    sWorkerBusy = 0;
    audioInitSlotPool(gAudioSampleCount);
    audioInitBufferPool(sAudioBufferScaleTable[index] * rate);
}

