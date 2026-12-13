#include "decompdecomp_sync_88bd61d1876deabb6287.h"
#line 1 "func.c"
void *spawnEffectObject(s32, s32, s32);
s32 initSaveMenuForSlot(s32);
s32 resetSlotsAndRefreshAll();
extern u8 sCursorMarkerType;
extern u8 gSaveMenuSlot;
extern u8 gMenuActiveController;
extern s8 gTransitionBusy;
extern u8 gMenuStateIndex;
extern void *gSaveMenuState;

/* Spawns the save menu effect object for the given slot unless one is already open. */
void func_800271A4(u8 slot) {
    void *menuState;
    void *effect;

    resetSlotsAndRefreshAll();
    if (gSaveMenuState == NULL) {
        effect = spawnEffectObject(0x34, 0, 0);
        gSaveMenuSlot = slot;
        if (effect != NULL) {
            menuState = *(void **)((char *)effect + 0x6C);
            gSaveMenuState = menuState;
            initSaveMenuForSlot(slot & 0xFF);
            gTransitionBusy = 1;
            *(u8 *)((char *)menuState + 4) = (u8) gSaveMenuSlot;
            *(u8 *)((char *)menuState + 5) = (u8) gMenuActiveController;
            *(u8 *)((char *)menuState + 6) = (u8) sCursorMarkerType;
            *(s16 *)((char *)effect + 0x78) = 0x25;
            *(s16 *)((char *)effect + 0x7A) = (s16) gMenuStateIndex;
        }
    }
}

