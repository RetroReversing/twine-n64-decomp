#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
typedef struct {
    u8 pad[0x18];
    u8 *text;
    u8 gap[0x11];
    u8 active;
} SaveState224E4;

extern SaveState224E4 *gSaveMenuState;
extern s16 gDisplayModeSetting;
extern u8 gOptionFlagB;
extern char sFormatPlainString[];
extern void *lookupDataEntry(s32);
extern void formatTextEntry(void *, s32, ...);
extern void updateActiveMenuState(void);

/* Updates the active save menu and, if it is active, formats its text with one of two data entries chosen by gOptionFlagB. */ void func_800224E4(void) {
    void *textEntry;
    updateActiveMenuState();
    if (gSaveMenuState->active) {
        gDisplayModeSetting = gOptionFlagB == 0;
        if (gOptionFlagB != 0) {
            textEntry = lookupDataEntry(0x1D);
        } else {
            textEntry = lookupDataEntry(0x1B3);
        }
        formatTextEntry(gSaveMenuState->text + 0x28, (s32)sFormatPlainString, textEntry);
    }
}
