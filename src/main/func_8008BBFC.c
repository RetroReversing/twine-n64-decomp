#include "decompdecomp_sync_88bd61d1876deabb6287.h"
#line 1 "func.c"
void initAudioMixer(s32 *, u16, u16, s32);
void initWorkerLock(void);
s32 osAiSetFrequency(s32);
extern s32 gAudioSampleRate;

/* Sets the audio DAC frequency and initializes the mixer, choosing a mode from the flag bits. */ s32 func_8008BBFC(s32 *freqPtr, u16 arg1, u16 arg2, s32 flags) {
    s32 result;

    initWorkerLock();
    result = osAiSetFrequency(*freqPtr);
    gAudioSampleRate = result;
    *freqPtr = result;
    if (flags & 0x10000) {
        result = 2;
    } else if (flags & 0x20000) {
        result = 3;
    } else if (flags & 0x40000) {
        result = 4;
    } else if (flags & 0x80000) {
        result = 0;
    } else {
        result = 1;
    }
    initAudioMixer(freqPtr, arg1, arg2, result);
    return 0;
}

