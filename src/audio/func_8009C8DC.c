#include "decompdecomp_sync_88bd61d1876deabb6287.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK workerLockAcquire();                            /* extern */
M2C_UNK workerLockRelease();                            /* extern */
s32 flagVoiceChainForStop(s32);                             /* extern */
extern u8 gWorkerThreadActive;

/* Flags the voice chain for stop under the worker lock; returns -1 if the worker thread is inactive. */ s32 func_8009C8DC(s32 voiceId) {
    s32 result;

    result = -1;
    if (gWorkerThreadActive != 0) {
        workerLockAcquire();
        result = flagVoiceChainForStop(voiceId);
        workerLockRelease();
    }
    return result;
}

