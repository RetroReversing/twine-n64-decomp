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

s32 updateAllCameraProjections(f32);
s8 clampLevelStep(s32, s32, s8 *);
extern f32 gFarClipDistance;
extern u8 gFogScaleLevel;
extern u8 gFogFadeStart;
extern u8 gFogEndLevel;
extern u8 gLightColorR;
extern u8 gLightColorG;
extern u8 gLightColorB;
extern u8 gFogColorR;
extern u8 gFogColorG;
extern u8 gFogColorB;
extern s8 gChannelFadeLock;
extern u8 gSceneLightThreshold;
extern u8 gTrackMarkerDone[];

/* Advances one channel's state machine: waits for the stored byte pair to match, then applies per-channel level deltas. */ void func_80073750(void *ctrl) {
    u8 *level_ptr;
    s8 any_changed;
    s16 state;
    u8 level;
    u8 cue;
    void *rec;

    state = M2C_FIELD(ctrl, s16 *, 0x7A);
    rec = M2C_FIELD(ctrl, void **, 0x6C);
    switch (state) {                              /* irregular */
    case 0:
        if (*(gTrackMarkerDone + M2C_FIELD(rec, u8 *, 0x10)) != M2C_FIELD(rec, u8 *, 0x11)) {
            M2C_FIELD(ctrl, s16 *, 0x7A) = 1;
            return;
        }
        return;
    case 1:
        if (*(gTrackMarkerDone + M2C_FIELD(rec, u8 *, 0x10)) == M2C_FIELD(rec, u8 *, 0x11)) {
            s8 *flag = &gChannelFadeLock;
            if (*flag != 0) break;
            *flag = 1;
            M2C_FIELD(ctrl, s16 *, 0x7A) = 2;
            return;
        }
        break;
    case 2:
        any_changed = 0;
        level_ptr = &gFogScaleLevel;
        (*level_ptr) += clampLevelStep((*level_ptr), M2C_FIELD(rec, u8 *, 4), &any_changed);
        gFogFadeStart += clampLevelStep(gFogFadeStart, M2C_FIELD(rec, u8 *, 5), &any_changed);
        gFogEndLevel += clampLevelStep(gFogEndLevel, M2C_FIELD(rec, u8 *, 6), &any_changed);
        gLightColorR += clampLevelStep(gLightColorR, M2C_FIELD(rec, u8 *, 7), &any_changed);
        gLightColorG += clampLevelStep(gLightColorG, M2C_FIELD(rec, u8 *, 8), &any_changed);
        gLightColorB += clampLevelStep(gLightColorB, M2C_FIELD(rec, u8 *, 9), &any_changed);
        if (M2C_FIELD(ctrl, u16 *, 0x78) == 0x4E) {
            gFogColorR += clampLevelStep(gFogColorR, M2C_FIELD(rec, u8 *, 0xA), &any_changed);
            gFogColorG += clampLevelStep(gFogColorG, M2C_FIELD(rec, u8 *, 0xB), &any_changed);
            gFogColorB += clampLevelStep(gFogColorB, M2C_FIELD(rec, u8 *, 0xC), &any_changed);
        } else {
            level = M2C_FIELD(rec, u8 *, 0xC);
            if (level != 0) {
                gSceneLightThreshold = level;
            }
            cue = M2C_FIELD(rec, u8 *, 0xB);
            if (cue != 0) {
                gFarClipDistance = (f32) cue;
                updateAllCameraProjections(60.0f);
            }
        }
        if (any_changed == 0) {
            (*(u8 *)&gChannelFadeLock) = 0;
            M2C_FIELD(ctrl, s16 *, 0x7A) = 0;
        }
        break;
    }
}

