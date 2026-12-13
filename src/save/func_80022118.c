#include "decompdecomp_sync_88bd61d1876deabb6287.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 releaseTextPopupNode();
s32 freeMenuMarkers();
s32 resetObjectPool();
extern u8 gCurrentSaveSlot;
extern s8 gPickupSavedByte;
extern u8 gSaveSlotStagedByte1;
extern u8 gSaveSlotStagedByte0;
extern u8 gSaveSlotStagedByte2;
extern u8 sStagedZoneModeByte;
extern u8 gCurrentSlotStatus;
extern u8 sStagedSaveSlotByte;
extern char gPickupSearchMenuWindow[];
extern u8 gSaveSlotOptionFlag;
extern u8 sStagedSlotMarkerByte;
extern char gSlotTable[];
extern char gSlotMarkerActive[];
extern char D_8011508A[];
extern char D_8011508C[];
extern char D_8011508D[];
extern char D_8011508E[];
extern char gZoneModeEntries[];
extern char D_80115090[];

/* Copies the current session fields into the save-slot record for gCurrentSaveSlot, resets the slot pool, then flushes the cache. */ void func_80022118(void) {
    resetObjectPool(gPickupSearchMenuWindow);
    *(gSlotTable + (gCurrentSaveSlot * 0xA0)) = gCurrentSlotStatus;
    *(gSlotMarkerActive + (gCurrentSaveSlot * 0xA0)) = sStagedSlotMarkerByte;
    *(D_8011508A + (gCurrentSaveSlot * 0xA0)) = gSaveSlotOptionFlag;
    *(D_80115090 + (gCurrentSaveSlot * 0xA0)) = gSaveSlotStagedByte0;
    *(D_8011508D + (gCurrentSaveSlot * 0xA0)) = gSaveSlotStagedByte1;
    *(D_8011508C + (gCurrentSaveSlot * 0xA0)) = sStagedSaveSlotByte;
    *(gZoneModeEntries + (gCurrentSaveSlot * 0xA0)) = sStagedZoneModeByte;
    *(D_8011508E + (gCurrentSaveSlot * 0xA0)) = gSaveSlotStagedByte2;
    gPickupSavedByte = 0;
    freeMenuMarkers();
    releaseTextPopupNode();
}

