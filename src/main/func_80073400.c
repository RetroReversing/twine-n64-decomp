#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
extern s32 sExtraDisplayList;
extern u8 D_80100774;
extern u8 gFogRangeStart;
extern u8 gFogEnd;
extern u8 gEnvColorR;
extern u8 gEnvColorG;
extern u8 gEnvColorB;
extern u8 gSceneFogColorR;
extern u8 gSceneBaseColorG;
extern u8 gSceneFogColorB;
extern u8 gLightColorR;
extern f32 D_80109CC0;
extern f32 D_8010D370;
extern s32 gActiveLightingAssetEntry;

/* Resets the light color/direction globals to their level defaults. */ void func_80073400(void) {
    u8 *lightColors = &gLightColorR + (D_80100774 >> 8);
    f32 zero = 0.0f;
    lightColors[-1] = 0;
    lightColors[-3] = 0;
    lightColors[-2] = 0;
    lightColors[2] = 0;
    lightColors[1] = 0;
    lightColors[0] = 0;
    lightColors[3] = 0xFF;
    lightColors[4] = 0xFF;
    lightColors[5] = 0xFF;
    D_80100774 = 0xEB;
    gFogEnd = 0x78;
    gEnvColorG = 0x30;
    gEnvColorB = 0x9B;
    gSceneFogColorR = 0x28;
    gFogRangeStart = 0;
    gEnvColorR = 0;
    gSceneBaseColorG = 0xCD;
    gSceneFogColorB = 0xFF;
    gActiveLightingAssetEntry = 0;
    sExtraDisplayList = 0;
    D_80109CC0 = zero;
    D_8010D370 = zero;
}

