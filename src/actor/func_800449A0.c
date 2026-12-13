#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
s32 func_8000828C();
s32 allocZeroedTag15Block(s32 *, u32, u32, s32 *);
s32 clearTrackMarkerCounters();
s32 resetLightingDefaults();
s32 setupViewportsForPlayerCount();
s32 resetHeap();
s32 setHeapMode(s32);
extern s32 D_800CA31C;
extern s32 D_8010302C;
extern void *gObjectListHead;
extern s32 D_80109688;
extern s32 gChasedObject;
extern s32 D_8010A500;
extern s32 gBonusTotalCount;
extern s32 gBonusCollectedCount;
extern u8 gActorEnvColorG;
extern u8 gPresetColorG;
extern u8 D_80100300;
extern u8 D_80100784;
extern u8 gBaseColorR;
extern u8 gActorPrimColorB;
extern u8 gPrimColorB;
extern u8 gActorPrimColorR_Alt;
extern u8 gBaseColorB;
extern u8 gActorPrimColorG_Alt;
extern u8 gActorEnvColorB;
extern u8 D_80107B60;
extern u8 D_80107ECC;
extern u8 gActorEnvColorB_Alt;
extern u8 gActorPrimColorR_Alt2;
extern u8 D_80107ECF;
extern u8 gBaseColorG;
extern u8 gActorPrimColorG_Alt2;
extern u8 gPresetColorR;
extern u8 gActorEnvColorR;
extern u8 D_80109684;
extern u8 D_80109A34;
extern u8 sTrackAssetPendingFlag;
extern u8 gTrackSpecialMarkerFlag;
extern u8 gTrackMarkerSpawned;
extern u8 D_8010A2CC;
extern u8 gFogPresetColorR;
extern u8 gFogPresetColorG;
extern u8 D_8010A91C;
extern u8 gReducedCullDistanceFlag;
extern u8 D_8010D2B8;
extern u8 gActorEnvColorR_Alt;
extern u8 gActorEnvColorG_Alt;
extern u8 gPresetColorB;
extern u8 gFogPresetColorB;
extern u8 D_80112F88;
extern u8 D_80115318;
extern u8 gEnemySpawnStateFlag;
/* Resets per-level state: clears bonus counters and tables, then restores default colors and flags. */ void func_800449A0(void)
{
  s32 *totalPtr;
  s32 *collectedRow;
  s32 *totalRow;
  s32 *p;
  s32 *p2;
  s32 *collectedPtr;
  u32 col;
  u32 row;
  u32 var_a2_2;
  u32 var_a2_3;
  setHeapMode(0);
  resetHeap();
  func_8000828C();
  clearTrackMarkerCounters();
  resetLightingDefaults();
  row = 0; p = &D_80109688;
  do
  {
    *p = 0; row += 1; p += 1;
  }
  while (row < 6U);
  row = 0; p2 = &D_8010A500;
  do
  {
    *p2 = 0; row += 1; p2 += 1;
  }
  while (row < 4U);
  row = 0; totalRow = &gBonusTotalCount; collectedRow = &gBonusCollectedCount;
  do
  {
    col = 0; totalPtr = totalRow; collectedPtr = collectedRow;
    loop_6:
    *collectedPtr = 0;

    *totalPtr = 0; totalPtr += 1; col += 1; collectedPtr += 1;
    if (col < 6U)
    {
      goto loop_6;
    }
    totalRow += 7; row += 1; collectedRow += 7;
  }
  while (row < 6U);
  D_8010302C = 0; D_800CA31C = allocZeroedTag15Block(totalPtr, col, row, collectedRow);
  setupViewportsForPlayerCount();
 do { u8 reset = 0xFF; gActorPrimColorG_Alt = 0xA0; gActorEnvColorG_Alt = 0x60; gObjectListHead = 0; gBaseColorB = reset; gBaseColorG = reset; gBaseColorR = reset; D_80112F88 = reset; D_80107B60 = reset; D_80100784 = reset; gActorPrimColorR_Alt = 0; gPrimColorB = 0; gActorEnvColorR = 0; gActorEnvColorB = 0; D_80115318 = 8; gFogPresetColorR = 0; D_80109A34 = 0xEF; D_80109684 = 0x40; gFogPresetColorG = 0x10; gFogPresetColorB = 8; gActorPrimColorR_Alt2 = 0; gActorPrimColorG_Alt2 = reset; gActorPrimColorB = 0; D_80107ECF = 0; D_8010D2B8 = reset; D_8010A2CC = 0; gActorEnvColorR_Alt = 0; gActorEnvColorG = 0; gActorEnvColorB_Alt = 0x80; gPresetColorR = 0; } while (0);
  gPresetColorG = 0; gPresetColorB = 0x80; D_80100300 = 0; D_8010A91C = 0; gTrackSpecialMarkerFlag = 0; gEnemySpawnStateFlag = 0; gTrackMarkerSpawned = 0; gReducedCullDistanceFlag = 0; D_80107ECC = 0; sTrackAssetPendingFlag = 0; gChasedObject = 0;
}


