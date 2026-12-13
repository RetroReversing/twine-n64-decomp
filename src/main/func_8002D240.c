#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
extern signed char gTransitionBusy;
extern char gSetupHeader[];
extern signed char gGroupUnlockFlags;
extern signed char gPauseState;
extern signed char gOptionToggleFlag;
extern int D_801002B4;
extern int gSaveExtraSlotCount;
extern int gSaveSlotCount;
extern int D_801002C0;
s32 func_80007160();
s32 setSoundChannelVolumeFromLevel();
s32 setSoundVolumeTenths();
s32 initSlotRecord();
s32 initTimer();
s32 findSpawnRecordIndex();
s32 setupSaveFileForName();
s32 func_8002D13C();
s32 initDefaultPlayerNames();
s32 resetMenuSlotsWrapper();
s32 func_80081BC4();
s32 memset();
extern char gDefaultSlotTimers[];
extern char D_80100198[];
extern s32 gSaveSlotInfo;
extern char D_801001A0[];
extern char D_801001A1[];
extern char D_801001A2[];
extern char sSaveSlotPickupCount[];
extern s32 gSpawnIndexRec52;
extern s32 gSpawnIndexRec31;
extern s32 gSpawnIndexRec1A;
extern s32 gSpawnIndexRec33;
extern s32 gSpawnIndexRec2A;
extern s32 gSpawnIndexRec39;
extern s32 gSpawnIndexRec2E;
extern s32 gSpawnIndexRec2F;
extern s32 gSpawnIndexRec37;
extern s32 gSpawnIndexRec53;
extern s8 D_801002AF;
extern s8 D_801002B0;
extern s8 gTransitionFlagB;
extern s32 D_801002EC;
extern s8 D_801002F0;
extern u8 D_801002F1;
extern s8 D_801002F2;
extern s8 D_801002F3;
extern s8 gMenuStateIndex;
extern s32 gBorderSkipFlag;
extern s8 D_80102EDC;
extern s8 D_80102EDD;
extern s8 D_80102EDE;
extern s8 gCurrentItemId;
extern s32 gSelectedItemId;
extern s8 D_80102EE8;
extern s32 gSceneChangePending;
extern s32 gFreshRunFlag;
extern s32 D_80102EF4;
extern s32 D_80102EF8;
extern char D_80102EFC[];
extern u16 gDisplayModeSetting;
extern s8 gExpansionModeEnabled;
extern s8 D_8010A4C1;
extern s8 gSceneStatusFlags;
extern s8 gViewportFlags;
extern s8 D_8010A4C4;
extern s32 D_8010A4C8;
extern s32 D_8010A4CC;
extern s32 D_8010A4D0;
extern s32 gScissorEnabled;
extern s32 gRequestedFogColorMode;
extern s32 D_8010A4DC;
extern s32 sFrameCatchupCapEnabled;
extern s32 gSceneLoaded;
extern s32 gHiResScreen;
extern s32 gFogColorOverrideEnabled;
extern s32 gStandardModeFlag;
extern s32 sExpansionModeActive;
extern s32 D_8010A4F8;
extern s8 D_8010A4FC;
extern s8 gBorderFlipFlag;
extern s8 gOptionFlagA;
extern s8 gOptionFlagB;
extern s8 sExtendedRosterEnabled;
extern s8 D_80112F6D;
extern s8 D_80112F6E;
extern s8 D_80112F6F;
extern char D_80117410[];
extern char D_80117428[];
extern char gItemBestTierBySlot[];
extern s32 gTrackedShotCount;
extern s32 gSweepQualifyingCount;
extern s16 gEnemyEventCountA;
extern s16 gEnemyEventCountB;
extern s16 D_801176E4;
inline static char *inline_fn()
{
  return D_80117428;
}

/* Resets all gameplay state, flags, save slot tables and options to new-game defaults. */ void func_8002D240(void)
{
  char *q, *b2;
  unsigned int b1, b3;
  unsigned int i, v, t3, t0, a2;
  int ci, cj;
  u16 *rowp;
  s8 *base_801002AE;
  unsigned int temp_v0;
  char c2;
  char c64;
  register unsigned short c1;
  s32 *temp_s0_2;
  s32 temp_v1_2;
  unsigned int temp_s1;
  unsigned temp_s1_2;
  unsigned temp_s3;
  unsigned int temp_v1;
  register int temp_s0;
  long var_s2;
  int var_s2_2;
  int __repair_phase_ci;
  register unsigned long var_s5_2;
  register u16 temp_a2;
  u32 var_s0;
  resetMenuSlotsWrapper();
  setupSaveFileForName("TWINE.");
  initSlotRecord(D_80102EFC, 0x1E);
  gBorderSkipFlag = 0;
  gMenuStateIndex = 0;
  D_80102EDD = 0;
  D_80102EDC = 0;
  D_80102EDE = 0;
  gFreshRunFlag = 1;
  D_80102EF4 = 0;
  D_80102EF8 = 1;
  gSelectedItemId = 2;
  gCurrentItemId = 2;
  D_80102EE8 = 0;
  base_801002AE = &gTransitionBusy;
  base_801002AE[0] = 0;
  base_801002AE[1] = 0;
  base_801002AE[2] = 0;
  base_801002AE[3] = 0;
  gSceneChangePending = 0;
  *((s32 *) gSetupHeader) = 0;
  gSetupHeader[4] = 0;
  gSetupHeader[5] = 0;
  gSetupHeader[6] = 0;
  gSetupHeader[7] = 0;
  memset(((char *) (&gSetupHeader)) + 0x13, 0, 4);
  memset(gSetupHeader + 0x17, 0, 3);
  memset(gSetupHeader + 0x1A, 0, 3);
  memset(gSetupHeader + 8, 0, 0xB);
  gSetupHeader[8] = 1;
  D_801002F1 = 6;
  D_801002EC = 1;
  D_801002F3 = 1;
  D_801002F2 = 0;
  D_801002F0 = 0xA;
  do { setSoundVolumeTenths(0xA); } while (0);
  setSoundChannelVolumeFromLevel(D_801002F1);
  ci = 0;
  gExpansionModeEnabled = 0;
  D_8010A4C4 = 1;
  gSceneStatusFlags = 0x1F;
  D_8010A4C1 = 1;
  gViewportFlags = 0xF;
  D_8010A4C8 = 1;
  D_8010A4CC = 1;
  D_8010A4D0 = 1;
  gScissorEnabled = 1;
  gRequestedFogColorMode = 2;
  D_8010A4DC = 1;
  sFrameCatchupCapEnabled = 1;
  gSceneLoaded = 1;
  gHiResScreen = 0;
  gFogColorOverrideEnabled = 0;
  gStandardModeFlag = 1;
  sExpansionModeActive = 0;
  D_8010A4F8 = 0;
  D_8010A4FC = 0;
  gOptionFlagA = 0;
  gBorderFlipFlag = 0;
  gOptionFlagB = gDisplayModeSetting == 0;
  func_80007160();
  initSlotRecord((&gTransitionBusy) + 0x16, 0x1E);
  initSlotRecord((&gTransitionBusy) + 0x1E, 0x1E);
  *((s8 *) (((char *) (&gTransitionBusy)) + (-0xE))) = 0;
  *((s8 *) (((char *) (&gTransitionBusy)) + (-0xD))) = 0;
  *((s8 *) (((char *) (&gTransitionBusy)) + 0x26)) = 1;
  *((s8 *) (((char *) (&gTransitionBusy)) + 0x27)) = 0;
  *((s8 *) (((char *) (&gTransitionBusy)) + (-0xC))) = 0;
  *((s8 *) (((char *) (&gTransitionBusy)) + (-0xA))) = 0x18;
  *((s32 *) (((char *) (&gTransitionBusy)) + (-6))) = 0;
  *((s8 *) (((char *) (&gTransitionBusy)) + (-2))) = 0;
  *((s32 *) (((char *) (&gTransitionBusy)) + 6)) = (s32) (func_8002D13C(0xA3) & 0xFFFF);
  *((s32 *) (((char *) (&gTransitionBusy)) + 0xE)) = 0;
  *((s32 *) (((char *) (&gTransitionBusy)) + 0xA)) = (s32) (func_8002D13C(0xA3) & 0xFFFF);
  *((s32 *) (((char *) (&gTransitionBusy)) + 0x12)) = (s32) (func_8002D13C(0xA3) & 0xFFFF);
  *((s8 *) (((char *) (&gTransitionBusy)) + (-1))) = 0;
  var_s0 = ci & 0xFFFF;
  do
  {
    var_s0 = ci & 0xFFFF;
    temp_s1 = var_s0 < 4U;
    if (((int) temp_s1) != 0)
    {
      func_80081BC4(var_s0, 2);
    }
    temp_v1 = ((s32) var_s0) * 0x18;
    *(D_80100198 + temp_v1) = 2;
    *(D_801001A0 + temp_v1) = 0x64;
    *(D_801001A2 + temp_v1) = 1;
    *(sSaveSlotPickupCount + temp_v1) = 0;
    if (temp_s1)
    {
      if ((ci & 1) != 0)
      {
        goto block_8;
      }
      goto block_7;
    }
    if (ci & 1)
    {
      block_7:
      *(D_801001A1 + temp_v1) = 1;

      ci += 1;
    }
    else
    {
      block_8:
      *(D_801001A1 + temp_v1) = 0;

      ++ci;
    }
    var_s0 = ci & 0xFFFF;
  }
  while (((u32) ((temp_s1 = (short) ci) & 0xFFFF)) < 0xBU);
  cj = 0;
  initDefaultPlayerNames();
  var_s2 = 0;
  gSaveSlotInfo = findSpawnRecordIndex(0x11);
  gSpawnIndexRec52 = findSpawnRecordIndex(0x52);
  gSpawnIndexRec31 = findSpawnRecordIndex(0x31);
  gSpawnIndexRec1A = findSpawnRecordIndex(0x1A);
  gSpawnIndexRec33 = findSpawnRecordIndex(0x33);
  gSpawnIndexRec2A = findSpawnRecordIndex(0x2A);
  gSpawnIndexRec39 = findSpawnRecordIndex(0x39);
  gSpawnIndexRec2E = findSpawnRecordIndex(0x2E);
  gSpawnIndexRec2F = findSpawnRecordIndex(0x2F);
  gSpawnIndexRec37 = findSpawnRecordIndex(0x37);
  gSpawnIndexRec53 = findSpawnRecordIndex(0x53);
  do {
    initSlotRecord(((cj & 0xFFFF) * 8) + D_80117410, 0x1E);
    cj += 1;
  } while ((u16)cj < 2U);
  ci = 0;
  b1 = (unsigned int)D_80117428;
  b3 = b1 + 0x150;
  b2 = gDefaultSlotTimers;
  do {
    cj = 0;
    v = ci & 0xFFFF;
    t3 = v * 0x18;
    do {
      i = cj & 0xFFFF;
      t0 = i * 8;
      initSlotRecord(t3 + (t0 + b1), 0x1E);
      q = t3 + (t0 + b3);
      initSlotRecord(q, 0x1E);
      a2 = *(u16 *)((i * 2) + ((v * 6) + b2));
      initTimer(q, a2 >> 8, a2 & 0xFF);
      cj += 1;
    } while ((u16)cj < 3U);
    ci += 1;
  } while ((u16)ci < 0xEU);
  memset(gItemBestTierBySlot, 0, 0xE);
  gTrackedShotCount = 0;
  gSweepQualifyingCount = 0;
  gEnemyEventCountA = 0;
  gEnemyEventCountB = 0;
  D_801176E4 = 0;
}

