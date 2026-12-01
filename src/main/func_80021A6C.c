#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
s32 setExpansionMode(u8);
s32 formatTextEntry(s32, s32 *, s32);
s32 updateActiveMenuState();
s32 lookupDataEntry(s32);
extern void *gSaveMenuState;
extern u8 gExpansionModeEnabled;
extern char sStringFormat[];

/* Updates the active menu; if enabled, writes the expansion-mode label (entry 0x16 when off, 0x17 when on) into its text entry. */ void func_80021A6C(void) {
    s32 textEntry;
    u8 *modePtr;
    s32 mode;
    s32 modeResult;
    u8 *menuState;

    updateActiveMenuState();
    menuState = (u8 *)gSaveMenuState;
    if (menuState[0x2D] != 0) {
        textEntry = *(s32 *)(menuState + 0x18) + 0x28;
        modePtr = &gExpansionModeEnabled;
        modeResult = setExpansionMode(*modePtr);
        if ((modeResult & 0xFF) == 0 || (mode = *modePtr) == 0) {
            formatTextEntry(textEntry, (s32 *)sStringFormat, lookupDataEntry(0x16));
        } else if (mode == 1) {
            formatTextEntry(textEntry, (s32 *)sStringFormat, lookupDataEntry(0x17));
        }
    }
}
