#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
extern s32 gVisibleSaveSlotCount, gHiResScreen;
extern u8 gBorderFlipFlag;
s32 spawnBorderRect(s32, s32, s32, s32);

/* Draws the border strips for the current border mode, using the 320x240 or 640x480 screen size. */
void func_80075EBC(void) {
    register f32 height, width;
    f32 full_height, half_width;
    int hires;

    height = 120.0f;
    full_height = 240.0f;
    hires = gHiResScreen;
    half_width = 160.0f;
    width = 320.0f;
    if (hires) {
        height = 240.0f;
        full_height = 480.0f;
    }

    switch (gVisibleSaveSlotCount) {
    case 2:
        if (gBorderFlipFlag == 1) {
            spawnBorderRect((u32) (half_width - 1.0f), 0, 3, (u32) full_height);
        } else {
            spawnBorderRect(0, (u32) (height - 1.0f), (u32) width, 3);
        }
        break;
    case 3:
    case 4:
        spawnBorderRect((u32) (half_width - 1.0f), 0, 3, (u32) full_height);
        spawnBorderRect(0, (u32) (height - 1.0f), (u32) width, 3);
        break;
    }
}
