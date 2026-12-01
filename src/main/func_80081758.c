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

s32 clearBonusSlotValue();
s32 memset();
extern char gSlotTable[];
extern char gSlotMarkerActive[];
extern char D_8011508A[];
extern char sBonusSlots[];
extern char D_8011508C[];
extern char D_8011508D[];
extern char D_8011508E[];
extern char gZoneModeEntries[];
extern char D_80115090[];
extern char gBonusSlotValueBase[];

/* Clears a 0xA0-byte slot record in gSlotTable, sets its default flags, then runs the slot's follow-up setup. */ void func_80081758(s32 slotIndex) {
    s32 slotOffset;

    slotOffset = slotIndex * 0xA0;
    memset(slotOffset + gSlotTable, 0, 0xA0);
    *(gSlotTable + slotOffset) = 0;
    *(gSlotMarkerActive + slotOffset) = 1;
    *(D_8011508C + slotOffset) = 1;
    *(D_8011508A + slotOffset) = 0;
    *(sBonusSlots + slotOffset) = 0;
    *(D_8011508D + slotOffset) = 1;
    *(D_80115090 + slotOffset) = 1;
    *(gZoneModeEntries + slotOffset) = 1;
    *(D_8011508E + slotOffset) = 1;
    *(s16 *)(gBonusSlotValueBase + slotOffset) = 0;
    clearBonusSlotValue(slotIndex);
}

