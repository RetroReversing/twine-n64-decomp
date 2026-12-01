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
M2C_UNK processSoundRequest(s32, M2C_UNK, M2C_UNK);       /* extern */
extern u8 gWorkerThreadActive;

/* Processes a sound request under the worker lock, only if the sound worker is active. */ void func_80092354(s32 request, M2C_UNK outHandle) {
    if (gWorkerThreadActive != 0) {
        workerLockAcquire();
        processSoundRequest(request, outHandle, 0);
        workerLockRelease();
    }
}

