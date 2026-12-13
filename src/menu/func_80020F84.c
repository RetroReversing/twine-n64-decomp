#include "decompdecomp_sync_88bd61d1876deabb6287.h"
#line 1 "func.c"
s32 initTextWidget();
s32 spawnTrackMarker();
s32 getTextLength();
s32 setCursorMarker();
s32 updateTrackMarker();
s32 formatTextEntry();
s32 findEntryById();
s32 initMenuWindow();
s32 appendWeightedListEntry();
s32 selectItemAndUpdateAmount();
s32 setMenuActiveState();
s32 drawMenuList();
void *lookupDataEntry();
s32 sprintf();
extern s16 gMenuMode;
extern s32 *gMenuList;
extern s16 gMenuGroupIndex;
extern u8 sCursorMarkerType;
extern u8 gSaveMenuSlot;
extern char sMenuTextEntryTable[];
extern char sMenuItemRecordsDifficulty0[];
extern char gSaveMenuItemDefs[];
extern char gSaveMenuRows[];
extern char gSaveMenuItemStorage[];
extern char gMenuEntrySlots[];
extern char sBonusSlotValueB[];
extern u8 sDifficultyLevel;
extern s32 updateMenuItemRecord;
extern s32 releaseMenuItemRecord;
extern char gFmtStringS[];

/* Sets up the menu list at gSaveMenuRows and fills one text entry per item in the table for the current mode. */
void func_80020F84(void) {
    s32 *itemTable;
    void *itemText;
    s32 itemIndex;
    register s32 textHandle;
    unsigned long slotHandle;
    s32 itemCounter;
    s32 *slotPtr;
    u32 itemCount;

    gMenuMode = 3;
    gMenuList = gSaveMenuRows;
    initMenuWindow(gSaveMenuRows, gSaveMenuItemStorage, 0x1A4, 0xB, 0x2D, 0xB4, 0x4C, 0xB, 0, &updateMenuItemRecord, &releaseMenuItemRecord);
    gMenuGroupIndex = 0;
    textHandle = findEntryById(sMenuTextEntryTable, 0x4000);
    if (textHandle) {
        { setCursorMarker(sCursorMarkerType, 0x2D, 0x46, 0xDC, 0x7F); }
        itemTable = NULL;
        formatTextEntry(textHandle, "%s", lookupDataEntry(*(u16 *)(sBonusSlotValueB + (gSaveMenuSlot * 2)) | 0x7000));
        itemCount = 0;
        switch (sDifficultyLevel) {                       /* irregular */
        case 0:
            itemTable = sMenuItemRecordsDifficulty0;
            itemCount = 5;
            break;
        case 1:
            itemTable = gSaveMenuItemDefs;
            itemCount = 6;
            break;
        case 2:
            itemTable = gSaveMenuItemDefs;
            itemCount = 6;
            break;
        }
        itemCounter = 0;
        if (itemCount) {
            do {
                slotHandle = spawnTrackMarker(sCursorMarkerType);
                itemIndex = itemCounter & 0xFFFF;
                slotPtr = (itemIndex * 4) + gMenuEntrySlots;
                *slotPtr = slotHandle;
                if (slotHandle != 0) {
                    itemText = lookupDataEntry((itemCounter + 0x4002) & 0xFFFF);
                    (*(s8 *)((char *)(itemText) + 0)) = 3;
                    (*(s8 *)((char *)(itemText) + 1)) = 0x6E;
                    sprintf(itemText + 2, gFmtStringS, lookupDataEntry((*(u16 *)((char *)itemTable + itemIndex * 8 + 6))));
                    initTextWidget(*slotPtr, itemText, 0x40);
                    appendWeightedListEntry(gMenuList, *slotPtr, itemCounter & 0xFF, getTextLength(*slotPtr) & 0xFF);
                }
                ++itemCounter;
            } while ((u32) (itemCounter & 0xFFFF) < itemCount);
        }
        updateTrackMarker(sCursorMarkerType);
        selectItemAndUpdateAmount(gMenuList, 0);
        setMenuActiveState(gMenuList, 1);
        drawMenuList(gMenuList);
    }
}
