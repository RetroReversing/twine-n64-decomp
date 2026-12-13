#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

f64 truncToU32Float();
extern f64 kInv4096F64;
extern f64 kNegWrapAdd2Pow32C;
extern f64 kNegWrapAdd2Pow32D;
extern f64 kNegWrapAdd2Pow32A;
extern f64 kNegWrapAdd2Pow32E;
extern f64 kNegWrapAddStartF64;
extern f64 kNegWrapAdd2Pow32F;
extern f64 kNegWrapAdd2Pow32G;

/* Advances a looping position by speed*frames, wrapping in the loop range or clamping at the end. */ void func_80089A24(void *obj, s32 frames) {
    register f64 posNext;
    f64 step;
    f64 pos;
    f64 wraps;
    s32 endRaw;
    f64 loopEnd;
    f64 loopEndF;
    f64 loopLenF;
    register f64 loopLenCF;
    f64 startF;
    f64 endF;
    f64 lastFrameF;
    s32 frameCount;
    s32 loopEndRaw;
    s32 loopEndRawB;
    s32 loopLenC;
    s32 startRaw;
    f64 newPos;
    s32 lastFrame;
    s32 loopLen;
    s32 loopLenB;

    loopLen = (*(s32 *)((char *)(obj) + 0x38));
    frameCount = frames & 0xFFFF;
    step = (f64) ((*(u16 *)((char *)(obj) + 4)) * frameCount) * kInv4096F64;
    if ((loopLen) && (((*(u8 *)((char *)(obj) + 1)) != 0) || ((*(s32 *)((char *)(obj) + 0x3C)) == 0))) {
        loopEndRaw = (*(s32 *)((char *)(obj) + 0x34)) + loopLen;
        loopEnd = (f64) loopEndRaw;
        if (loopEndRaw < 0) {
            loopEnd += kNegWrapAdd2Pow32C;
        }
        if (truncToU32Float(*(f64 *)((char *)obj + 8)) <= loopEnd) {
            loopLenB = (*(s32 *)((char *)(obj) + 0x38));
            loopEndRawB = (*(s32 *)((char *)(obj) + 0x34)); loopEndRawB += loopLenB;
            loopEndF = (f64) loopEndRawB;
            if (0 > loopEndRawB) {
                loopEndF += kNegWrapAdd2Pow32D;
            }
            pos = (*(f64 *)((char *)(obj) + 8));
            newPos = pos + step;
            if (newPos < loopEndF) {
                (*(f64 *)((char *)(obj) + 8)) = newPos;
                return;
            } else {
                loopLenF = (f64) loopLenB;
                step = step - (loopEndF - pos);
                if (loopLenB < 0) {
                    loopLenF += kNegWrapAdd2Pow32A;
                }
                wraps = truncToU32Float(step / loopLenF);
                loopLenC = (*(s32 *)((char *)(obj) + 0x38));
                loopLenCF = (f64) (s32)loopLenC;
                if (0 > loopLenC) {
                    loopLenCF += kNegWrapAdd2Pow32E;
                }
                step -= wraps * loopLenCF;
                startRaw = (*(s32 *)((char *)(obj) + 0x34));
                startF = (f64) startRaw;
                if (startRaw < 0) {
                    startF += kNegWrapAddStartF64;
                }
                (*(f64 *)((char *)(obj) + 8)) = (f64) (startF + step);
                return;
            }
        }
        goto block_19;
    }
block_19:
    endRaw = (*(s32 *)((char *)(obj) + 0x30));
    endF = (f64) endRaw;
    posNext = (*(f64 *)((char *)(obj) + 8)) + step;
    if (0 > endRaw) {
        endF += kNegWrapAdd2Pow32F;
    }
    lastFrame = endRaw - 1;
    if (posNext >= endF) {
        lastFrameF = (f64) lastFrame;
        if (0 > lastFrame) {
            lastFrameF += kNegWrapAdd2Pow32G;
        }
        (*(f64 *)((char *)(obj) + 8)) = lastFrameF;
        return;
    }
    (*(f64 *)((char *)(obj) + 8)) = posNext;
}



