#include "decompdecomp_sync_88bd61d1876deabb6287.h"
#line 1 "func.c"
s32 updateVideoMode();
s32 resetMenuSlotsWrapper();
s32 setBonusSlotState(s32, s32);
extern s8 sDifficultyLevel;
extern s8 gExpansionModeEnabled;
extern s8 gTrackMarkerActiveMask;
extern s8 gSceneStatusFlags;
extern s8 gViewportFlags;
extern s8 D_8010A4C4;
extern s32 D_8010A4C8;
extern s32 D_8010A4CC;
extern s32 D_8010A4D0;
extern s32 gScissorEnabled;
extern s32 gRequestedFogColorMode;
extern s32 D_8010A4DC;
extern s32 sFrameCatchupCapEnabled;
extern s32 gSceneLoaded;
extern s32 gHiResScreen;
extern s32 gFogColorOverrideEnabled;
extern s32 gStandardModeFlag;
extern s32 sExpansionModeActive;
extern s32 D_8010A4F8;
extern s32 gSetupHeader;
extern s8 sExtendedRosterEnabled;

/* Restores the default game-setting globals, then applies the video mode and resets four display slots. */
void func_8002D850(void) {
    s16 slot;
    int var_s0;
    s32 var_a0;

    resetMenuSlotsWrapper();
    D_8010A4C4 = 1;
    gTrackMarkerActiveMask = 1;
    gSceneStatusFlags = 0x1F;
    gViewportFlags = 0xF;
    sDifficultyLevel = 0;
    gSetupHeader = 0;
    sExtendedRosterEnabled = 0;
    gExpansionModeEnabled = 0;
    D_8010A4C8 = 1;
    D_8010A4CC = 1;
    D_8010A4D0 = 1;
    gScissorEnabled = 1;
    gRequestedFogColorMode = 2;
    D_8010A4DC = 1;
    sFrameCatchupCapEnabled = 1;
    gSceneLoaded = 1;
    gHiResScreen = 0;
    gFogColorOverrideEnabled = 0;
    gStandardModeFlag = 1;
    sExpansionModeActive = 0;
    D_8010A4F8 = 0;
    updateVideoMode();
    for (slot = 0; slot < 4; slot++) {
        setBonusSlotState(slot, 2);
    }
}
