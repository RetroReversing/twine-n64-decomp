#include "decompdecomp_sync_88bd61d1876deabb6287.h"
#line 1 "func.c"
s32 stepSaveMenuFadeIn(s32);
void selectMenuItem(u16);
s32 getStateMachineState(s32);
extern void *sActiveMenu;
extern void *gSaveMenuState;

void func_80028158(void) { /* In menu state 4, selects the active item on input, then runs the save menu's optional callback. */
    void (*callback)();
    void *handler;

    if ((getStateMachineState(*(s32 *)((s8 *)gSaveMenuState + 0x20)) & 0xFFFF) == 4) {
        if (stepSaveMenuFadeIn(0x10) & 0xFF) {
            selectMenuItem(*(u16 *)((s8 *)sActiveMenu + 0x7A));
        }
        if (gSaveMenuState != NULL) {
            handler = *(void **)((s8 *)gSaveMenuState + 0x10);
            if (handler != NULL) {
                callback = *(void (**)())((s8 *)handler + 0x10);
                if (callback != NULL) {
                    callback();
                }
            }
        }
    }
}
