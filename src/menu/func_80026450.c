#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
typedef struct { u32 a, b, c, d; } FourWords;
extern u8 sCursorMarkerType, gSaveMenuSlot, gMenuUseTextList, gFogColorR, gFogColorG, gFogColorB, gTrackMarkerActiveMask[], gSceneStatusFlags;
extern u16 gBorderSkipActive;
extern FourWords D_800E1098, D_801007C8;
void releaseMusicStream(void);
void startMenuSound(void);
void applyVolumeOptions(void);
void updateBonusSceneSlot(u16);
/* Resets menu scene flags, then sets the selected list bit and text-list state (text lists also refresh slot data). */ void func_80026450(void) {
    u8 *sceneFlagsA = gTrackMarkerActiveMask;
    s32 listBit;
    *sceneFlagsA = 0;
    gSceneStatusFlags = 0;
    releaseMusicStream();
    if (gMenuUseTextList == 0) {
        *sceneFlagsA |= 1;
        gSceneStatusFlags |= 1;
    } else {
        D_800E1098 = D_801007C8;
        gFogColorR = -1;
        gFogColorG = -1;
        gFogColorB = -1;
        if ((*(s32 *)&gBorderSkipActive) != 0) {
            gSceneStatusFlags |= 1 << sCursorMarkerType;
        } else {
            listBit = 1 << sCursorMarkerType;
            gSceneStatusFlags |= listBit;
            *sceneFlagsA |= listBit;
        }
    }
    if (gMenuUseTextList != 0) startMenuSound();
    else applyVolumeOptions();
    if (gMenuUseTextList != 0) updateBonusSceneSlot(gSaveMenuSlot);
}
