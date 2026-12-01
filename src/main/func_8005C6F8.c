#include "decompdecomp_sync_0f247463278d4497baa4.h"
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
s32 selectNextEnemyDef();
extern s32 gBonusTriggerIdTable;
extern s32 gBonusTriggerParamTable;
extern void *gSweepHitActor;
extern s32 sBonusObjectTable;

/* If the player's linked object matches a bonus trigger entry while in state 0x12, fire the bonus sound and next enemy def; otherwise run the default handler. */ void func_8005C6F8(void) {
    u32 i; s32 triggered; s32 result; u32 packedId;
    triggered = 0;
    if (gSweepHitActor != NULL && M2C_FIELD(gSweepHitActor, void **, 0x70) != NULL) {
        for (i = 0; i < 1U; i++) {
            packedId = M2C_FIELD(M2C_FIELD(gSweepHitActor, void **, 0x70), u32 *, 0x30);
            if ((((packedId >> 4) & 0xFFFF) == ((s32 *)&gBonusTriggerIdTable)[i]) && ((packedId >> 0x14) == ((s32 *)&gBonusTriggerParamTable)[i]) && (M2C_FIELD(gSweepHitActor, u16 *, 0x78) == 0x12) && (M2C_FIELD(gSweepHitActor, s16 *, 0x7C) == 0)) {
                M2C_FIELD(gSweepHitActor, s16 *, 0x7C) = 1;
                M2C_FIELD(gSweepHitActor, s32 *, 0x60) |= 0x08000000;
                requestSound(0x1D2, gSweepHitActor);
                triggered = 1;
                selectNextEnemyDef(sBonusObjectTable, 1);
            }
        }
        result = triggered;
    } else result = triggered;
    if (result == 0) spawnTrackMarkerCaption();
}

