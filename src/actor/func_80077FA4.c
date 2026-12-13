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

s32 setActorAnimation();

/* Clears the actor's animation state block, sets its timers and counters, and starts animation 0x85. */ void func_80077FA4(void *actor) {
    void *animState;

    animState = M2C_FIELD(actor, void **, 0x6C);
    M2C_FIELD(animState, s8 *, 0x80) = 0;
    M2C_FIELD(animState, s32 *, 0) = 0;
    M2C_FIELD(animState, s32 *, 4) = 0;
    M2C_FIELD(animState, s32 *, 8) = 0;
    M2C_FIELD(actor, s16 *, 0x78) = 0x4C;
    M2C_FIELD(actor, s16 *, 0x7C) = 0xC;
    M2C_FIELD(actor, s32 *, 0x74) = 0;
    M2C_FIELD(animState, s8 *, 0x7F) = 0xC;
    setActorAnimation(actor, 0x85);
}

