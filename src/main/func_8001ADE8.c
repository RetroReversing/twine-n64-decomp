#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
#undef sp34
s32 actorLinkToSurface(s32, void *, s32);
s32 findEntryById(s32, s32);
s32 formatTextEntry(void *, char *, void *);
s32 allocActorAnimData();
s32 setActorCommandState();
s32 clearProbeState(void *, s32);
s32 initTextWidget();
s32 spawnTrackMarker(u8);
s32 getTextLength();
s32 showPickupItemName();
s32 setCursorMarker();
s32 updateTrackMarker();
s32 getSaveSlotIndex(s32);
s16 wrapSaveSlotIndex();
s32 showTextPopup();
s32 setMenuItemState();
void *findEntryPayload(s32, s32);
s32 initMenuWindow();
s32 appendWeightedListEntry();
s32 selectItemAndUpdateAmount(s32 *, s16);
s32 setMenuActiveState();
s32 drawMenuList();
s32 releaseSpawnTableAssets();
s32 getItemTableByte();
void *loadSpawnEntryData();
s32 loadTrackIdList(u16 *);
void *lookupDataEntry(s32);
s32 getKeyEntryFlag(s32);
s32 layoutTextBox(s32, void *, s32);
void *spawnEffectObject(s32, s32, s32);
s32 sprintf(void *, char *, void *, s32);
extern s32 sMenuItemParamTable[];
extern s8 gMenuAnyController;
extern u8 D_800BF688;
extern s32 gAssetSlotTable;
extern u8 D_801001A0;
extern u8 sSaveSlotInfo;
extern u8 sSaveSlotPickupCount;
extern u8 gPickupSavedByte;
extern s32 gSaveTotalSlots;
extern s8 gMenuRowSnapshot;
extern s8 D_801002E7;
extern s8 D_801002E8;
extern s8 D_801002E9;
extern s32 gPickupSearchMenuEntries;
extern s32 D_80102EBC;
extern s32 gMenuHighlightWord;
extern s32 D_80102EC4;
extern s32 gSlotMarkerHandles[];
extern s8 gSaveMenuCountTens;
extern s32 gPickupSearchMenuWindow;
extern s32 releaseMenuItemAndMarkers;
extern s32 bindMenuItemRecord;
extern u8 sCursorMarkerType;
extern void *gSaveMenuState;
extern void * volatile gPickupActor;
extern volatile long *gDefaultOrderObj;
extern s32 gSaveSlotCount;
extern s32 gSaveSlotInfo;
extern s16 gSharedItemArg;
extern s8 gSharedItemBusy;
extern u16 gSharedItemId;
extern char sFmtDecimal[];
extern char sFmtNameAndNumber[];
extern char sFmtEntryName[];
inline static int inline_fn(volatile u8 *arg0)
{
  return (*arg0) * 0x18;
}

/* Builds the pickup/save-slot item menu: slot list, labels for the selected item, and the preview actor. */ void func_8001ADE8(void)
{
  s32 sp34;
  char *temp_s0_3;
  volatile u8 *savedByte;
  volatile u8 *savedByteLate;
  volatile long *probe;
  volatile u8 *savedByteLate2;
  void *menuState;
  void *stateX;
  void *actor;
  s32 entry;
  volatile u8 *slotField;
  s32 menuRoot;
  void * volatile *actorSlot;
  s32 model;
  s32 var_a1;
  s32 *temp_s0_2;
  s32 *slotMarkers;
  s32 markerFlags;
  u32 temp_a0;
  u8 temp_a0_2;
  s32 temp_s3;
  s32 temp_v0;
  register s32 temp_v0_4;
  s32 temp_v1;
  s32 var_a0;
  s32 var_a3;
  s32 var_s0_1;
  s32 var_s0_2;
  s32 var_s0_3;
  s32 var_s0_4;
  s32 slotIdx;
  s32 mult;
  s32 off111;
  s32 off10b;
  s32 var_v0;
  s32 var_v0_2;
  register u16 temp_v0_2;
  u16 temp_v1_4;
  u32 temp_s0;
  volatile u8 *temp_s0_4;
  u8 temp_v1_2;
  s32 var_a0_3;
  void *temp_a0_3;
  void *temp_a1;
  void *nameLabel;
  void *temp_s1;
  void *typeLabel;
  register void *temp_s6;
  void *descLabel;
  void *temp_v0_3;
  void *temp_v0_5;
  void *temp_v1_3;
  register void *var_a2;
  menuRoot = *((s32 *) (((char *) gSaveMenuState) + 0x10));
  gMenuAnyController = 1;
  nameLabel = findEntryPayload(menuRoot, 0x70);
  descLabel = findEntryPayload(*((s32 *) (((char *) gSaveMenuState) + 0x10)), 0x65);
  temp_s6 = findEntryPayload(*((s32 *) (((char *) gSaveMenuState) + 0x10)), 0x64);
  typeLabel = findEntryPayload(*((s32 *) (((char *) gSaveMenuState) + 0x10)), 0x6A);
  sp34 = findEntryById(*((s32 *) (((char *) gSaveMenuState) + 0x10)), 0x400C);
  if ((((nameLabel != NULL) & (descLabel != NULL)) && ((temp_s6 != NULL) & (typeLabel != NULL))) && sp34)
  {
    initMenuWindow(&gPickupSearchMenuWindow, &gPickupSearchMenuEntries, 0x1A4, 0xB, 0x2C, 0xB4, 0x32, 0xE, 1, &bindMenuItemRecord, &releaseMenuItemAndMarkers);
    setCursorMarker(sCursorMarkerType, 0x27, 0x2E, 0x3C, 0x98);
    slotIdx = 0;
    if (gSaveTotalSlots > 0)
    {
      slotMarkers = gSlotMarkerHandles;
      do
      {
        var_s0_1 = (u16) slotIdx;
        temp_s3 = getSaveSlotIndex(var_s0_1);
        temp_v0 = spawnTrackMarker(sCursorMarkerType);
        var_s0_2 = (var_s0_1 * 4) + (s32) slotMarkers;
        *((s32 *) var_s0_2) = temp_v0;
        if (temp_v0 != 0)
        {
          temp_s1 = lookupDataEntry((slotIdx + 0x4008) & 0xFFFF);
          temp_s0 = temp_s3 & 0xFFFF;
          if (4U > temp_s0)
          {
            sprintf(temp_s1, sFmtNameAndNumber, lookupDataEntry(0xAD), temp_s0 + 1);
          }
          else
          {
            sprintf(temp_s1, sFmtNameAndNumber, lookupDataEntry(0x158), temp_s0 - 3);
          }
          initTextWidget(*((slotIdx & 0xFFFF) + slotMarkers), temp_s1, 0x40);
        }
        var_s0_3 = (u16) slotIdx;
        temp_s0_2 = (s32 *) ((var_s0_3 * 4) + (s32) slotMarkers);
        slotIdx += 1;
        temp_a0 = *temp_s0_2;
        markerFlags = getTextLength(temp_a0);
        appendWeightedListEntry(&gPickupSearchMenuWindow, *temp_s0_2, temp_s3 & 0xFF, markerFlags & 0xFF);
        var_s0_4 = slotIdx & 0xFFFF;
      }
      while (((s32) ((u16) slotIdx)) < gSaveTotalSlots);
    }
    showTextPopup(sCursorMarkerType);
    updateTrackMarker(sCursorMarkerType);
    savedByte = &gPickupSavedByte;
    selectItemAndUpdateAmount(&gPickupSearchMenuWindow, wrapSaveSlotIndex(*savedByte));
    setMenuActiveState(&gPickupSearchMenuWindow, 1);
    drawMenuList(&gPickupSearchMenuWindow);
    temp_s0_3 = sFmtEntryName;
    formatTextEntry(nameLabel, temp_s0_3, loadSpawnEntryData(*((s32 *) (((u8 *) (&gSaveSlotInfo)) + inline_fn(savedByte)))));
    entry = sp34;
    *((void **) (((char *) nameLabel) + (-0x18))) = inline_fn(savedByte) + (off111 = savedByte - 0x111);
    showPickupItemName(entry);
    mult = inline_fn(savedByte);
    temp_s0_4 = savedByte - 0x109;
    formatTextEntry(descLabel, temp_s0_3, mult + temp_s0_4);
    *((void **) (((char *) descLabel) + (-0x18))) = (void *) (inline_fn(savedByte) + temp_s0_4);
    temp_v1 = inline_fn(savedByte);
    gSaveMenuCountTens = (*((&D_801001A0) + temp_v1)) / 10U;
    formatTextEntry(temp_s6, sFmtDecimal, (void *) (*((&D_801001A0) + temp_v1)));
    *((void **) (((char *) typeLabel) + (-0x18))) = (void *) (inline_fn(savedByte) + (off10b = savedByte - 0x10B));
    temp_v1_2 = *((&sSaveSlotInfo) + inline_fn(savedByte));
    switch (temp_v1_2)
    {
      case 0:
        var_a0 = 0xA;
        goto block_19;

      case 1:
        var_a0 = 9;
        goto block_19;

      case 2:
        var_a0 = 0x6B;
        goto block_19;

      case 3:
        var_a0 = 0x6C;
        goto block_19;

      case 4:
        var_a0 = 0x296;
        goto block_19;

      case 5:
        var_a0 = 0x297;
        block_19:
      formatTextEntry(typeLabel, sFmtEntryName, lookupDataEntry(var_a0));

        break;
    }

    if ((*((u8 *) (((char *) gSaveMenuState) + 8))) != 1)
    {
      void *sound;
      s32 ba;
      temp_v1_3 = *((void **) (((char *) gSaveMenuState) + 0x18));
      temp_v0_2 = *((u16 *) (((char *) temp_v1_3) + 0xC));
      temp_a0_2 = temp_v0_2 & 0xF;
      if (temp_a0_2 != 0)
      {
        s32 ba_1;
        s32 var_v0_1;
        sound = *((void **) (((char *) temp_v1_3) + 8));
        var_v0_1 = sMenuItemParamTable[temp_a0_2];
        ba_1 = *((u8 *) (((char *) gSaveMenuState) + 0x30));
        *((s32 *) (((char *) sound) + 0x10)) = (var_v0_1 & (~0xFF)) | ba_1;
      }
      else
      {
        if (temp_v0_2 & 0x80)
        {
          s32 ba_2;
          s32 var_v0_2_;
          sound = *((void **) (((char *) temp_v1_3) + 8));
          var_v0_2_ = D_80102EBC;
          do { ba_2 = *((u8 *) (((char *) sound) + 0x13)); }
          while (0);
          *((s32 *) (((char *) sound) + 0x10)) = (var_v0_2_ & (~0xFF)) | ba_2;
        }
        else
        {
          s32 ba_3;
          s32 var_v0_3;
          sound = *((void **) (((char *) temp_v1_3) + 8));
          var_v0_3 = D_80102EC4;
          do { ba_3 = *((u8 *) (((char *) sound) + 0x13)); }
          while (0);
          *((s32 *) (((char *) sound) + 0x10)) = (var_v0_3 & (~0xFF)) | ba_3;
        }
      }
      
      stateX = gSaveMenuState;
      *((u8 *) (((char *) stateX) + 8)) = 1U;
      menuState = gSaveMenuState;

      {
        *((void **) (((char *) stateX) + 0x18)) = (void *) (descLabel - 0x28); temp_v0_3 = *((void * volatile *) (((char *) menuState) + 0x18)); temp_a1 = *((void **) (((char *) temp_v0_3) + 8));
        if (temp_a1 != NULL)
        {
          temp_v0_4 = (*((u16 *) (((char *) temp_v0_3) + 0xC))) & 0xF;
          if (temp_v0_4 != 0)
          {
            s32 var_a0_3_1;
            s32 var_v0_2_1;
            var_v0_2_1 = sMenuItemParamTable[temp_v0_4]; var_a0_3_1 = *((u8 *) (((char *) menuState) + 0x30));
            *((s32 *) (((char *) temp_a1) + 0x10)) = (s32) ((var_v0_2_1 & (~0xFF)) | var_a0_3_1);
          }
          else
          {
            s32 var_a0_3_2;
            s32 var_v0_2_2;
            var_v0_2_2 = gMenuHighlightWord; var_a0_3_2 = *((u8 *) (((char *) temp_a1) + 0x13));
            *((s32 *) (((char *) temp_a1) + 0x10)) = (s32) ((var_v0_2_2 & (~0xFF)) | var_a0_3_2);
          }
        }
        layoutTextBox(*((s32 *) (((char *) gSaveMenuState) + 0x1C)), *((void **) (((char *) gSaveMenuState) + 0x18)), 0);
      }
    }
    savedByteLate = &gPickupSavedByte;
    temp_a0_3 = temp_s6 - 0x28;
    if (gSaveSlotCount < ((s32) (*savedByteLate)))
    {
      *((s8 *) (((char *) descLabel) + (-1))) = 7;
      *((s8 *) (((char *) nameLabel) + (-2))) = 1;
      D_801002E8 = 7;
      D_801002E9 = 7;
      gMenuRowSnapshot = 1;
      D_801002E7 = 1;
      setMenuItemState(temp_a0_3, 0xD);
      do { setMenuItemState(temp_s6, 0xD); } while (0);
      setMenuItemState(typeLabel - 0x28, 0xD);
      setMenuItemState(typeLabel, 0xD);
      formatTextEntry(temp_s6, sFmtDecimal, (void *) ((*((&D_800BF688) + ((*((s32 *) (((u8 *) (&gSaveSlotInfo)) + inline_fn(savedByteLate)))) * 0xC))) * 5));
      formatTextEntry(typeLabel, sFmtEntryName, lookupDataEntry(0x13));
    }
    else
    {

      {
        *((s8 *) (((char *) descLabel) + (-1))) = 3;
        *((s8 *) (((char *) nameLabel) + (-2))) = 5; D_801002E8 = 7; D_801002E9 = 3; gMenuRowSnapshot = 1;
        D_801002E7 = 1;
        setMenuItemState(temp_a0_3, 0);
        setMenuItemState(temp_s6, 0);
        setMenuItemState(typeLabel - 0x28, 0);
      }

      setMenuItemState(typeLabel, 0);
    }
    actorSlot = &gPickupActor;
    if ((*((s32 *) actorSlot)) == NULL)
    {
      actor = spawnEffectObject(0, 0, 0);
      *((s32 *) actorSlot) = actor;
      if (actor == NULL)
      {
        return;
      }
    }
    {
      *((s16 *) (((char *) gPickupActor) + 0x78)) = 0x1F;
      *((s32 *) (((char *) gPickupActor) + 0x58)) |= 0x400;
      *((s8 *) (((char *) gPickupActor) + 0x7E)) = 1;
      *((s16 *) (((char *) gPickupActor) + 0x7A)) = 0;
      *((f32 *) (((char *) gPickupActor) + 0x54)) = 1.05f;
      *((u8 *) (((char *) gPickupActor) + 0x7F)) = 0xFF;
      *((u8 *) (((char *) gPickupActor) + 0x80)) = 0xFF;
      *((u8 *) (((char *) gPickupActor) + 0x81)) = 0xFF;
      *((f32 *) (((char *) gPickupActor) + 0x24)) = 1.25f;
      *((f32 *) (((char *) gPickupActor) + 0x28)) = 0.15f;
 do { *((f32 *) (((char *) gPickupActor) + 0x2C)) = (probe = gDefaultOrderObj, -3.0f); actorLinkToSurface(*probe, (s32) *actorSlot, 1); releaseSpawnTableAssets(); } while (0);
      savedByteLate2 = &gPickupSavedByte;
      temp_v1_4 = *((u16 *) (*((u16 **) (((u8 *) (&gAssetSlotTable)) + (getItemTableByte(*((s32 *) (((u8 *) (&gSaveSlotInfo)) + inline_fn(savedByteLate2)))) * 0xC)))));
      gSharedItemArg = -1;
      gSharedItemBusy = 1;
      {
        u16 *itemId = &gSharedItemId;
        *itemId = temp_v1_4;
        loadTrackIdList(itemId);
      }
      model = *((s32 *) (((u8 *) (&gSaveSlotInfo)) + inline_fn(savedByteLate2)));
      gSharedItemBusy = 0;
      model = getItemTableByte(model);
      allocActorAnimData(*((s32 *) actorSlot), model, 0, *((&sSaveSlotPickupCount) + inline_fn(savedByteLate2)));
      setActorCommandState(*((s32 *) actorSlot), 0x14D);
      *((f32 *) (((char *) (*((void **) (((char *) gPickupActor) + 0x68)))) + 0x34)) = 0.05f;
      if (!(getKeyEntryFlag(*((s32 *) (((u8 *) (&gSaveSlotInfo)) + inline_fn(savedByteLate2)))) & 0xFF))
      {
        clearProbeState(*((s32 *) actorSlot), 0x2A9);
      }
      else
      {
        clearProbeState(*((s32 *) actorSlot), 0x327);
      }
    }
  }
}


