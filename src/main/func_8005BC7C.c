#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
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

s32 requestSound();
s32 spawnTrackMarkerCaption();
extern s32 gSpecialTriggerTargetId;
extern s32 gSpecialTriggerTargetClassTable;
extern void *gSweepHitActor;

/* If the player is in state 0x12 at a matching target id, plays a sound and flags the player; otherwise defers to the fallback check. */ s32 func_8005BC7C(void) {
    u32 i;
    u32 targetInfo;
    s32 triggered;
    s32 result;

    triggered = 0;
    if (gSweepHitActor != NULL && M2C_FIELD(gSweepHitActor, void **, 0x70) != NULL) {
        for (i = 0; i < 1U; i++) {
            targetInfo = M2C_FIELD(M2C_FIELD(gSweepHitActor, void **, 0x70), u32 *, 0x30);
            if ((((targetInfo >> 4) & 0xFFFF) == ((s32 *)&gSpecialTriggerTargetId)[i]) && ((targetInfo >> 0x14) == ((s32 *)&gSpecialTriggerTargetClassTable)[i]) && (M2C_FIELD(gSweepHitActor, u16 *, 0x78) == 0x12) && (M2C_FIELD(gSweepHitActor, s16 *, 0x7C) == 0)) {
                requestSound(0x12D, targetInfo, triggered);
                triggered = 1;
                M2C_FIELD(gSweepHitActor, s32 *, 0x60) |= 0x08000000;
            }
        }
    }
    result = triggered;
    if (result == 0) {
        result = spawnTrackMarkerCaption();
    }
    return result;
}

