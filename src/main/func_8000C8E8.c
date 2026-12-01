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

s32 requestTransitionState();
s32 resetHiscoresAndSetSceneState();
extern s8 gBonusSequenceReady;

/* Clears the bonus-sequence-ready flag, resets hiscores for the scene state, and requests a transition if that succeeds. */ void func_8000C8E8(s32 sceneState) {
    gBonusSequenceReady = 0;
    if (resetHiscoresAndSetSceneState(sceneState, 0) != 0) {
        requestTransitionState(0xC, 5);
    }
}

