#include "decompdecomp_sync_88bd61d1876deabb6287.h"
#line 1 "func.c"
void *findEntryPayload(s32, s32);
s32 formatTextEntry(void *, void *, s32);
s32 initMenuWindow(void *, void *, s32, s32, s32, s32, s32, s32, s32, void *, void *);
s32 setMenuActiveState(void *, s32);
s32 lookupDataEntry(s32);
s32 refreshSaveSlotMenu(u8);
s32 selectItemAndUpdateAmount(void *, u8);
extern const char gFmtStringS[];
extern s32 gPickupSearchMenuEntries;
extern s32 bindMenuItemRecord;
extern s32 releaseMenuItemAndMarkers;
extern s32 gBorderSkipActive;
extern u8 gPickupSavedByte;
extern s32 gPickupSearchMenuWindow;
extern void *gSaveMenuState;
extern s32 gSaveSlotLabelIndex;

/* Refreshes the pickup label: formats the saved pickup's text and, when border skip is active, rebinds the search box. */
void func_80021214(void) {
    s32 entryOffset;
    u32 pickupLevel;
    void *label;

    label = findEntryPayload(*(s32 *)((s8 *)gSaveMenuState + 0x10), 0x7E);
    if (label != NULL) {
        u8 *saved = &gPickupSavedByte;
        entryOffset = *saved * 0x18;
        pickupLevel = *((u8 *)&gSaveSlotLabelIndex + entryOffset);
        if (pickupLevel >= 8U) {
            pickupLevel = 7;
        }
        *(void **)((s8 *)label - 0x18) = (void *) (entryOffset + (&gPickupSavedByte - 0x115));
        formatTextEntry(label, (void *)gFmtStringS, lookupDataEntry((u16)(pickupLevel + 0x96)));
        {
            s32 *borderSkip = &gBorderSkipActive;
            if (*borderSkip != 0) {
                initMenuWindow(&gPickupSearchMenuWindow, &gPickupSearchMenuEntries, 0x1A4, 4, 0x21, 0xB4, 0x4F, 0xB, 1, &bindMenuItemRecord, &releaseMenuItemAndMarkers);
            }
            refreshSaveSlotMenu(pickupLevel);
            if (*borderSkip != 0) {
                selectItemAndUpdateAmount(&gPickupSearchMenuWindow, *saved);
                setMenuActiveState(&gPickupSearchMenuWindow, 1);
            }
        }
    }
}
