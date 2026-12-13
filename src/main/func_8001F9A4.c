#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
s32 formatTextEntry(s32, s32 *, s32);
s32 initTextWidget(s32, s32, s32);
s32 func_800162BC(u8);
s32 setCursorMarker(u8, s32, s32, s32, s32);
s32 updateTrackMarker(u8);
s32 showTextPopup(u8);
s32 func_80025D84(s32, s32, s32, s32, s32, s32);
s32 setupMenuItemPair(s32, s32, s32, s32, s32, s32);
s32 func_8002638C(void *, s32);
s32 moveMenuSelection(s32, s32);
s32 initMenuWindow(s32 *, s32 *, s32, s32, s32, s32, s32, s32, s32, s32 *, s32 *);
s32 appendWeightedListEntry(s32 *, s32, s32, s32);
s32 func_8002A9A8(s32 *, u8);
s32 setMenuActiveState(s32 *, s32);
s8 func_8002D13C(s32);
s32 getEntryLevelLimitTopNibble();
s32 func_80087100(s32);
s32 sprintf(s32, s32 *, s32, s32);
extern u8 D_800B7CF0;
extern char gFmtStringS[];
extern char sSaveSlotLabelFormat[];
extern s32 D_80100198;
extern u8 D_801002AD;
extern s32 gPickupSearchMenuEntries;
extern u8 gSaveSlotStagedByte1;
extern u8 gSaveSlotStagedByte0;
extern s8 D_80102EB8;
extern s32 gSlotMarkerHandles;
extern u8 gSaveSlotStagedByte2;
extern u8 sStagedZoneModeByte;
extern u8 gCurrentSlotStatus;
extern u8 sStagedSaveSlotByte;
extern s32 D_8010A488;
extern u8 gSaveSlotOptionFlag;
extern u8 sStagedSlotMarkerByte;
extern u8 gSlotTable;
extern u8 gSlotMarkerActive;
extern u8 D_8011508A;
extern u8 D_8011508C;
extern u8 D_8011508D;
extern u8 D_8011508E;
extern u8 gZoneModeEntries;
extern u8 D_80115090;
extern s32 releaseMenuItemAndMarkers;
extern s32 func_80022C04;
extern s32 gBorderSkipActive;
extern u8 sCursorMarkerType;
extern void *gSaveMenuState;
extern s32 gSaveSlotCount;
/* Looks up the save menu's text items, fills in labels from the selected slot's flags, and builds the slot list window when the border skip is active. */ void func_8001F9A4(void)
{
  s32 sp34;
  s32 sp3C;
  s32 temp_a0;
  s32 temp_fp;
  s32 temp_s1;
  s32 temp_s1_2;
  s32 temp_s2;
  s32 temp_s2_2;
  s32 temp_s3;
  s32 temp_s4;
  s32 temp_s6;
  s32 temp_s7;
  s32 temp_v0_7;
  s32 var_a0;
  s32 var_a0_2;
  s32 var_a0_3;
  s32 var_a0_4;
  s32 var_a0_5;
  s32 var_a0_6;
  s32 var_a0_7;
  s32 var_a0_8;
  s32 var_a0_9;
  s32 var_a2;
  s32 var_a3;
  s32 var_s0;
  s32 var_s0_2;
  u32 temp_s1_3;
  u8 temp_v0;
  u8 temp_v0_2;
  u8 temp_v0_3;
  u8 temp_v0_4;
  u8 temp_v0_5;
  u8 temp_v0_6;
  s32 temp_v1;
  s32 temp_v1_2;
  u8 *__base_D_801002AD;
  __base_D_801002AD = &D_801002AD;
  temp_s1 = func_8002638C(*((void **) (((char *) gSaveMenuState) + 0x10)), 0x78);
  temp_s2 = func_8002638C(*((void **) (((char *) gSaveMenuState) + 0x10)), 0x79);
  var_s0 = func_8002638C(*((void **) (((char *) gSaveMenuState) + 0x10)), 0x7A);
  if (var_s0 == 0)
  {
    var_s0 = func_8002638C(*((void **) (((char *) gSaveMenuState) + 0x10)), 0x13);
  }
  temp_s7 = func_8002638C(*((void **) (((char *) gSaveMenuState) + 0x10)), 0x7B);
  sp34 = func_8002638C(*((void **) (((char *) gSaveMenuState) + 0x10)), 0x7D);
  temp_fp = func_8002638C(*((void **) (((char *) gSaveMenuState) + 0x10)), 0x7C);
  temp_s6 = func_8002638C(*((void **) (((char *) gSaveMenuState) + 0x10)), 0x162);
  sp3C = func_8002638C(*((void **) (((char *) gSaveMenuState) + 0x10)), 0x7F);
  if (((((temp_s1 != 0) & (temp_s2 != 0)) && ((var_s0 != 0) & (temp_s7 != 0))) && ((sp34 != 0) & (temp_fp != 0))) && ((sp3C != 0) & (temp_s6 != 0)))
  {
    *((s8 *) (((char *) (*((void **) (((char *) gSaveMenuState) + 0x10)))) + 4)) = 1;
    if (gBorderSkipActive == 0)
    {
      *(&D_801002AD) = 0;
    }
    D_800B7CF0 = *(&D_801002AD);
    temp_v0 = *((&gSlotTable) + ((*(&D_801002AD)) * 0xA0));
    gCurrentSlotStatus = temp_v0;
    var_a0 = 0x10;
    if (temp_v0 != 0)
    {
      var_a0 = 0xF;
    }
    if (((unsigned long) (&D_801002AD)) & 0x100)
    {
      formatTextEntry(temp_s1, gFmtStringS, func_80087100(var_a0));
    }
    else
    {
      formatTextEntry(temp_s1, gFmtStringS, func_80087100(var_a0));
    }
    temp_v0_2 = *((D_800B7CF0 * 0xA0) + (&gSlotMarkerActive));
    sStagedSlotMarkerByte = temp_v0_2;
    var_a0_2 = 0xA;
    if (temp_v0_2 != 0)
    {
      var_a0_2 = 9;
    }
    temp_s4 = temp_s2 - 0x28;
    formatTextEntry(temp_s2, gFmtStringS, func_80087100(var_a0_2));
    temp_s3 = temp_s1 - 0x28;
    temp_s1_2 = var_s0 - 0x28;
    func_80025D84(temp_s4, temp_s2, temp_s3, temp_s1_2, 0x79, 1);
    if ((gBorderSkipActive == 0) && ((getEntryLevelLimitTopNibble() & 0xFFFF) == 2))
    {
      setupMenuItemPair(temp_s4, temp_s2, temp_s3, temp_s1_2, 1, 0xD);
    }
    gSaveSlotOptionFlag = *((&D_8011508A) + (D_800B7CF0 * 0xA0));
    temp_v1 = *(((u8 *) (&D_80100198)) + (D_800B7CF0 * 0x18));
    temp_a0 = var_s0 - 0x28;
    if (temp_v1 >= 2)
    {
      goto normal_label;
    }
    if (temp_v1 >= 0)
    {
      setupMenuItemPair((var_s0 - 0x28), var_s0, temp_s2 - 0x28, temp_s7 - 0x28, 1, 0xD);
    }
    else
    {
      normal_label:
      func_80025D84((var_s0 - 0x28), var_s0, temp_s2 - 0x28, temp_s7 - 0x28, 0x7A, 1);

      var_a0_3 = 0x11;
      if (gSaveSlotOptionFlag != 0)
      {
        var_a0_3 = 0x12;
      }
      formatTextEntry(var_s0, gFmtStringS, func_80087100(var_a0_3));
    }
    temp_v0_3 = *((&D_80115090) + (D_800B7CF0 * 0xA0));
    gSaveSlotStagedByte0 = temp_v0_3;
    var_a0_4 = 0xA;
    if (temp_v0_3 != 0)
    {
      var_a0_4 = 9;
    }
    formatTextEntry(temp_s7, gFmtStringS, func_80087100(var_a0_4));
    temp_v0_4 = *((&D_8011508D) + (D_800B7CF0 * 0xA0));
    gSaveSlotStagedByte1 = temp_v0_4;
    var_a0_5 = 0xA;
    if (temp_v0_4 != 0)
    {
      var_a0_5 = 9;
    }
    formatTextEntry(sp34, gFmtStringS, func_80087100(var_a0_5));
    temp_v0_5 = *((&D_8011508C) + (D_800B7CF0 * 0xA0));
    sStagedSaveSlotByte = temp_v0_5;
    var_a0_6 = 0xA;
    if (temp_v0_5 != 0)
    {
      var_a0_6 = 9;
    }
    formatTextEntry(temp_fp, gFmtStringS, func_80087100(var_a0_6));
    sStagedZoneModeByte = *((&gZoneModeEntries) + (D_800B7CF0 * 0xA0));
    temp_v1_2 = *(((u8 *) (&D_80100198)) + (D_800B7CF0 * 0x18));
    if (((s32) temp_v1_2) >= 0)
    {
      if (((s32) temp_v1_2) >= 2)
      {
        if (((s32) temp_v1_2) < 6)
        {
          if (((((s32) temp_v1_2) + 1) - 1) > (4 - 1))
          {
            goto block_32;
          }
          goto block_36;
        }
        goto block_35;
      }
      block_32:
      setupMenuItemPair(temp_s6 - 0x28, temp_s6, temp_fp - 0x28, sp3C - 0x28, 1, 0xD);

      if ((*((u8 *) (((char *) gSaveMenuState) + 8))) == 0xD)
      {
        moveMenuSelection(0x100, 2);
      }
    }
    else
    {
      block_35:
      block_36:
      func_80025D84(temp_s6 - 0x28, temp_s6, temp_fp - 0x28, sp3C - 0x28, 0x162, 1);
      var_a0_8 = 0xA;
      if (sStagedZoneModeByte != 0)
      {
        var_a0_8 = 9;
      }
      formatTextEntry(temp_s6, gFmtStringS, func_80087100(var_a0_8));
    }
    temp_v0_6 = *((&D_8011508E) + (D_800B7CF0 * 0xA0));
    gSaveSlotStagedByte2 = temp_v0_6;
    var_a0_9 = 0xA;
    if (temp_v0_6 != 0)
    {
      var_a0_9 = 9;
    }
    formatTextEntry(sp3C, gFmtStringS, func_80087100(var_a0_9));
    if (gBorderSkipActive != 0)
    {
      initMenuWindow(&D_8010A488, &gPickupSearchMenuEntries, 0x1A4, 8, 0x27, 0xB4, 0x4C, 0xE, 1, &func_80022C04, &releaseMenuItemAndMarkers);
      D_80102EB8 = func_8002D13C(0xA3);
      setCursorMarker(sCursorMarkerType, 0x25, 0x48, 0x32, 0x76);
      var_s0_2 = 0;
      if (gSaveSlotCount > 0)
      {
        do
        {
          temp_s1_3 = var_s0_2 & 0xFFFF;
          temp_v0_7 = func_800162BC(sCursorMarkerType);
          *((s32 *) (((u8 *) (&gSlotMarkerHandles)) + (temp_s1_3 * 4))) = temp_v0_7;
          if (temp_v0_7 != 0)
          {
            if (1)
            {
              temp_s2_2 = func_80087100((var_s0_2 + 0x400C) & 0xFFFF);
              if (temp_s1_3 < 4U)
              {
                sprintf(temp_s2_2, sSaveSlotLabelFormat, func_80087100(0xAD), temp_s1_3 + 1);
              }
              else
              {
                sprintf(temp_s2_2, sSaveSlotLabelFormat, func_80087100(0x158), temp_s1_3 - 3);
              }
            }
            initTextWidget(*((s32 *) (((u8 *) (&gSlotMarkerHandles)) + ((var_s0_2 & 0xFFFF) * 4))), temp_s2_2, 0x40);
          }
          appendWeightedListEntry(&D_8010A488, *((s32 *) (((u8 *) (&gSlotMarkerHandles)) + ((var_s0_2 & 0xFFFF) * 4))), var_s0_2 & 0xFF, 1);
          var_s0_2 += 1;
        }
        while ((var_s0_2 & 0xFFFF) < gSaveSlotCount);
      }
      showTextPopup(sCursorMarkerType);
      updateTrackMarker(sCursorMarkerType);
      func_8002A9A8(&D_8010A488, *(&D_801002AD));
      setMenuActiveState(&D_8010A488, 1);
    }
  }
}



