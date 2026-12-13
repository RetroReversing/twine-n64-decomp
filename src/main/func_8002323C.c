#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
s32 initTextWidget(s32, void *, s32);
s32 spawnTrackMarker(s32);
s32 freeMenuItemRecord(s32);
s32 setCursorMarker(u8, s32, s32, s32, s32);
s32 updateTrackMarker(u8);
s32 getSaveSlotIndex(s32);
void *buildWinnerMessage();
s32 formatTextEntry(void *, s32 *);
void *findEntryById(s32 *, s32);
s32 func_800263B8(s32 *, s32);
s32 initMenuWindow(s32 *, s32 *, s32, s32, s32, s32, s32, s32, s32, s32 *, s32 *);
s32 appendWeightedListEntry(s32 *, s32 *, s32, s32);
s32 selectItemAndUpdateAmount(s32 *, s32);
s32 setMenuActiveState(s32 *, s32);
s16 timerGetTotalSeconds(void *);
void *lookupDataEntry(s32);
void *memset(void *, s32, u32);
s32 sprintf(char *, const char *, ...);
extern s8 gMenuCloseRequested;
extern s8 gSaveMenuBlocked;
extern u8 sCursorMarkerType;
extern s32 gScoreResultsMenuEntryTable;
extern u8 gScoreResultsSelectedRow;
extern s32 sEmptyTextTemplate;
extern const char sScoreValueFormat[];
extern s32 gSaveMenuList;
extern s32 gSaveMenuEntries;
extern s32 gScoreResultsRowNodes;
extern s32 D_800E0FC4;
extern s32 gWinnerRowHandle;
extern s32 gWinnerMessageMarker;
extern s32 D_800E101C;
extern s16 gPlayerScores;
extern s16 gRelaxedResultScoreA;
extern s16 gRelaxedResultScoreB;
typedef struct 
{
  u8 flag;
  u8 pad[0x17];
} SaveSlotRec;
extern SaveSlotRec D_801001A1[];
extern s32 D_801001A1_raw;
extern s32 gPlayerNameTable;
extern s32 gSaveMenuColorMode;
extern u8 gBonusGoalReached;
extern s32 gSaveTotalSlots;
typedef struct 
{
  u32 word;
} __attribute__((packed)) UnalignedWord;
extern UnalignedWord gMenuRowSnapshot;
extern void *gSaveMenuState;
extern void *gBonusObjects[];
extern s32 sProbeTimers;
extern s32 setMenuEntrySprites;
extern s32 freeMenuItemPairAndMarkers;
inline static int inline_fn(s32 arg0)
{
  return arg0 != 0;
}

/* Builds the end-of-round score results menu: per-player scores, team totals and rows. */ void func_8002323C(void)
{
  s16 *temp_a0_2;
  s16 *temp_s0_4;
  s32 temp_a0_3;
  s32 temp_a0_5;
  s32 temp_a0_7;
  s32 temp_a1;
  s32 temp_a1_2;
  s32 temp_a2;
  s32 temp_s0_3;
  s32 temp_s0_5;
  s32 temp_s0_6;
  s32 temp_s0_7;
  unsigned short temp_s1;
  s32 temp_s3_2;
  s32 temp_s5;
  s32 temp_s5_2;
  s32 temp_v0_10;
  s32 temp_v0_2;
  s32 keyMode;
  s32 temp_v0_3;
  s32 temp_v0_6;
  s32 temp_v0_9;
  s32 var_s0_3;
  s32 var_s0_4;
  s32 var_s2;
  s32 var_s4;
  s32 haveEntries;
  s32 temp_v0;
  s32 var_s0_2;
  void *temp_a0;
  void *temp_v0_4;
  void *temp_a0_4;
  void *temp_a0_6;
  void *temp_s0;
  void *temp_s0_2;
  void *temp_s2;
  void *temp_s3;
  void *temp_s4;
  void *var_s0;
  void *buf3;
  s32 slotB;
  temp_s2 = findEntryById(&gScoreResultsMenuEntryTable, 0x53);
  temp_s3 = findEntryById(&gScoreResultsMenuEntryTable, 0xB);
  var_s0 = findEntryById(&gScoreResultsMenuEntryTable, 0xE);
  temp_s4 = findEntryById(&gScoreResultsMenuEntryTable, 0x4021);
  if (var_s0 == NULL)
  {
    var_s0 = findEntryById(&gScoreResultsMenuEntryTable, 0);
  }
  haveEntries = (temp_s3 != NULL) & (temp_s2 != NULL);
  gMenuCloseRequested = 0;
  gSaveMenuBlocked = 0;
  if (haveEntries && ((var_s0 != NULL) & (temp_s4 != NULL)))
  {
    if (gBonusGoalReached == 1)
    {
      temp_v0 = func_800263B8(&gScoreResultsMenuEntryTable, 0xB);
      *((s16 *) (((char *) var_s0) + 0)) = 0;
      *((u8 *) (((char *) temp_s2) + 0x26)) = (u8) (*((u8 *) (((char *) var_s0) + 0x26)));
      var_s0_2 = temp_v0;
      *((u8 *) (((char *) temp_s3) + 0x27)) = (u8) (*((u8 *) (((char *) var_s0) + 0x27)));
    }
    else
    {
      *((s16 *) (((char *) var_s0) + 0)) = 0xE;
      var_s0_2 = func_800263B8(&gScoreResultsMenuEntryTable, 0xE);
      *((u8 *) (((char *) temp_s2) + 0x26)) = func_800263B8(&gScoreResultsMenuEntryTable, 0xE);
      *((u8 *) (((char *) temp_s3) + 0x27)) = func_800263B8(&gScoreResultsMenuEntryTable, 0xE);
    }
    gScoreResultsSelectedRow = var_s0_2;
    temp_a2 = *(*((s32 **) (((char *) gSaveMenuState) + 0x10)));
    gMenuRowSnapshot = *((UnalignedWord *) (((char *) (((u8 *) temp_a2) + (((u16) var_s0_2) * 0x28))) + 0x24));
    formatTextEntry(temp_s4, &sEmptyTextTemplate);
    {
      memset(&gRelaxedResultScoreA, 0, 4);
      memset(&gPlayerScores, 0, 0x16);
      if (gSaveTotalSlots > 0)
      {
        var_s4 = 0;
        do
        {
          var_s0_3 = (u16) var_s4;
          temp_s1 = getSaveSlotIndex(var_s0_3);
          temp_s0 = gBonusObjects[var_s0_3];
          if (temp_s0 != NULL)
          {
            temp_s0_2 = *((void **) (((char *) temp_s0) + 0x6C));
            if (temp_s0_2 != NULL)
            {
              temp_a0 = *((void **) (((char *) temp_s0_2) + 0xB4));
              (&gPlayerScores)[temp_s1 & 0xFFFF] = (*((u16 *) (((char *) temp_a0) + 0xC))) - (*((u16 *) (((char *) temp_a0) + 0xE)));
            }
          }
          temp_v0_2 = temp_s1 & 0xFFFF;
          temp_a0_2 = &(&gRelaxedResultScoreA)[D_801001A1[temp_v0_2].flag];
          *temp_a0_2 = ((u16) (*temp_a0_2)) + ((u16) (&gPlayerScores)[temp_v0_2]);
          var_s4 += 1;
        }
        while ((var_s4 & 0xFFFF) < gSaveTotalSlots);
      }
    }
    var_s4 = 0;
    {
      volatile u8 *mode = (u8 *) (&gSaveMenuColorMode);
      for (; ((u16) var_s4) < 2; var_s4++)
      {
        if (mode[0] == 0)
        {
          break;
        }
        if (mode[-1] == 6)
        {
          s16 bonus = timerGetTotalSeconds(((u8 *) (&sProbeTimers)) + (((u16) var_s4) * 8));
          (&gRelaxedResultScoreA)[(u16) var_s4] += bonus / 10;
        }
      }

    }
    initMenuWindow(&gSaveMenuList, &gSaveMenuEntries, 0xA8, 7, 0x4E, 0x64, 0x6E, 0xB, 0, &setMenuEntrySprites, &freeMenuItemPairAndMarkers);
    setCursorMarker(sCursorMarkerType, 0x4C, 0x69, 0x98, 0x5A);
    if (inline_fn(gBonusGoalReached))
    {
      s32 *row = &gWinnerRowHandle;
      *row = 0;
      temp_v0_3 = spawnTrackMarker(sCursorMarkerType);
      gWinnerMessageMarker = temp_v0_3;
      D_800E101C = 0;
      if (inline_fn(temp_v0_3))
      {
        initTextWidget(gWinnerMessageMarker, buildWinnerMessage(), 0x41);
        appendWeightedListEntry(&gSaveMenuList, row, 0xFF, 1);
      }
    }
    var_s4 = 0;
    keyMode = *((u8 *) (((char *) (&gSaveMenuColorMode)) + 0));
    if (inline_fn(keyMode))
    {
      var_s2 = 1;
      gScoreResultsRowNodes = spawnTrackMarker(sCursorMarkerType);
      D_800E0FC4 = spawnTrackMarker(sCursorMarkerType);
      temp_v0_4 = lookupDataEntry(0x4001);
      sprintf(temp_v0_4, sScoreValueFormat, gRelaxedResultScoreA);
      initTextWidget(gScoreResultsRowNodes, lookupDataEntry(0x6E), 0x40);
      initTextWidget(D_800E0FC4, temp_v0_4, 0x240);
      appendWeightedListEntry(&gSaveMenuList, &gScoreResultsRowNodes, 0, 1);
      if (gSaveTotalSlots > 0)
      {
        do
        {
          slotB = getSaveSlotIndex(var_s4 & 0xFFFF) & 0xFFFF;
          temp_s5 = slotB * 0x18;
          if (D_801001A1[slotB].flag == 0)
          {
            temp_v0_10 = spawnTrackMarker(sCursorMarkerType);
            {
              u8 channel = sCursorMarkerType;
              temp_a1 = var_s2 & 0xFFFF;
              temp_s0_5 = temp_a1 * 0xC;
              *((s32 *) (((char *) (&gScoreResultsRowNodes)) + temp_s0_5)) = temp_v0_10;
              temp_v0_6 = spawnTrackMarker(channel);
            }
            temp_a0_3 = *((s32 *) (((char *) (&gScoreResultsRowNodes)) + temp_s0_5));
            *((s32 *) (((char *) (&D_800E0FC4)) + temp_s0_5)) = temp_v0_6;
            if (temp_a0_3 == 0)
            {
              goto cleanup3;
            }
            if (inline_fn(temp_v0_6))
            {
              if (1)
              {
                goto success3;
              }
            }
            cleanup3:
            freeMenuItemRecord(temp_a0_3);

            freeMenuItemRecord(*((s32 *) (((char *) (&D_800E0FC4)) + temp_s0_5)));
            goto next3;
            success3:
            temp_v0_4 = lookupDataEntry((var_s2 + 0x4003) & 0xFFFF);

            temp_a0_4 = temp_v0_4;
            sprintf(temp_a0_4, sScoreValueFormat, (&gPlayerScores)[slotB]);
            var_s2 += 1;
            initTextWidget(*((s32 *) (((char *) (&gScoreResultsRowNodes)) + temp_s0_5)), temp_s5 + ((u8 *) (&gPlayerNameTable)), 0x40);
            initTextWidget(*((s32 *) (((char *) (&D_800E0FC4)) + temp_s0_5)), temp_v0_4, 0x240);
            appendWeightedListEntry(&gSaveMenuList, (s32 *) (((u8 *) (&gScoreResultsRowNodes)) + temp_s0_5), 0, 1);
            next3:
            ;

            ;
            ;
            ;
          }
          var_s4 += 1;
        }
        while ((var_s4 & 0xFFFF) < gSaveTotalSlots);
      }
      var_s4 = 0;
      temp_v0_10 = spawnTrackMarker(sCursorMarkerType);
      {
        u8 channel = sCursorMarkerType;
        temp_s0_6 = (var_s2 & 0xFFFF) * 0xC;
        *((s32 *) (((char *) (&gScoreResultsRowNodes)) + temp_s0_6)) = temp_v0_10;
        var_s2++;
        temp_v0_10 = spawnTrackMarker(channel);
        *((s32 *) (((char *) (&D_800E0FC4)) + temp_s0_6)) = temp_v0_10;
      }
      temp_v0_4 = lookupDataEntry(0x4002);
      sprintf(temp_v0_4, sScoreValueFormat, gRelaxedResultScoreB);
      initTextWidget(*((s32 *) (((char *) (&gScoreResultsRowNodes)) + temp_s0_6)), lookupDataEntry(0x6F), 0x40);
      initTextWidget(*((s32 *) (((char *) (&D_800E0FC4)) + temp_s0_6)), temp_v0_4, 0x240);
      appendWeightedListEntry(&gSaveMenuList, (s32 *) (((u8 *) (&gScoreResultsRowNodes)) + temp_s0_6), 1, 1);
      if (gSaveTotalSlots > 0)
      {
        do
        {
          temp_s1 = getSaveSlotIndex(var_s4 & 0xFFFF) & 0xFFFF;
          temp_s5_2 = temp_s1 * 0x18;
          if (D_801001A1[temp_s1].flag == 1)
          {
            temp_v0_10 = spawnTrackMarker(sCursorMarkerType);
            {
              u8 channel = sCursorMarkerType;
              temp_a1_2 = var_s2 & 0xFFFF;
              temp_s0_7 = temp_a1_2 * 0xC;
              *((s32 *) (((char *) (&gScoreResultsRowNodes)) + temp_s0_7)) = temp_v0_10;
              temp_v0_9 = spawnTrackMarker(channel);
            }
            temp_a0_5 = *((s32 *) (((char *) (&gScoreResultsRowNodes)) + temp_s0_7));
            *((s32 *) (((char *) (&D_800E0FC4)) + temp_s0_7)) = temp_v0_9;
            if (temp_a0_5 == 0)
            {
              goto cleanup5;
            }
            if (inline_fn(temp_v0_9))
            {
              goto success5;
            }
            cleanup5:
            freeMenuItemRecord(temp_a0_5);

            freeMenuItemRecord(*((s32 *) (((char *) (&D_800E0FC4)) + temp_s0_7)));
            goto next5;
            success5:
            temp_v0_4 = lookupDataEntry((var_s2 + 0x400B) & 0xFFFF);

            temp_a0_6 = temp_v0_4;
            sprintf(temp_a0_6, sScoreValueFormat, (&gPlayerScores)[temp_s1]);
            var_s2 += 1;
            initTextWidget(*((s32 *) (((char *) (&gScoreResultsRowNodes)) + temp_s0_7)), temp_s5_2 + ((u8 *) (&gPlayerNameTable)), 0x40);
            initTextWidget(*((s32 *) (((char *) (&D_800E0FC4)) + temp_s0_7)), temp_v0_4, 0x240);
            appendWeightedListEntry(&gSaveMenuList, (s32 *) (((u8 *) (&gScoreResultsRowNodes)) + temp_s0_7), 1, 1);
            next5:
            ;

            ;
            ;
            ;
          }
          var_s4 += 1;
        }
        while ((var_s4 & 0xFFFF) < gSaveTotalSlots);
      }
    }
    else
      if (keyMode < gSaveTotalSlots)
    {
      do
      {
        var_s0_4 = (u16) var_s4;
        temp_s1 = getSaveSlotIndex(var_s0_4);
        temp_v0_10 = spawnTrackMarker(sCursorMarkerType);
        {
          u8 channel = sCursorMarkerType;
          temp_s3_2 = var_s0_4 * 0xC;
          *((s32 *) (((char *) (&gScoreResultsRowNodes)) + temp_s3_2)) = temp_v0_10;
          temp_v0_10 = spawnTrackMarker(channel);
        }
        temp_a0_7 = *((s32 *) (((char *) (&gScoreResultsRowNodes)) + temp_s3_2));
        *((s32 *) (((char *) (&D_800E0FC4)) + temp_s3_2)) = temp_v0_10;
        if (temp_a0_7 == 0)
        {
          goto cleanup7;
        }
        if (inline_fn(temp_v0_10))
        {
          goto success7;
        }
        cleanup7:
        freeMenuItemRecord(temp_a0_7);

        freeMenuItemRecord(*((s32 *) (((char *) (&D_800E0FC4)) + temp_s3_2)));
        goto next7;
        success7:
        buf3 = lookupDataEntry((var_s4 + 0x4003) & 0xFFFF);

        temp_s1 = temp_s1 & 0xFFFF;
        sprintf(buf3, sScoreValueFormat, (&gPlayerScores)[temp_s1]);
        initTextWidget(*((s32 *) (((char *) (&gScoreResultsRowNodes)) + temp_s3_2)), (temp_s1 * 0x18) + ((u8 *) (&gPlayerNameTable)), 0x40);
        initTextWidget(*((s32 *) (((char *) (&D_800E0FC4)) + temp_s3_2)), buf3, 0x240);
        appendWeightedListEntry(&gSaveMenuList, (s32 *) (((u8 *) (&gScoreResultsRowNodes)) + temp_s3_2), (var_s4 + 1) & 0xFF, 1);
        next7:
        ;

        ;
        ;
        ;
        var_s4 += 1;
      }
      while ((var_s4 & 0xFFFF) < gSaveTotalSlots);
    }
    updateTrackMarker(sCursorMarkerType);
    selectItemAndUpdateAmount(&gSaveMenuList, 0);
    setMenuActiveState(&gSaveMenuList, 1);
  }
}


