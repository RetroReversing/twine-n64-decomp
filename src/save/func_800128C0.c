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

s32 saveWaitCommand();
s32 getSaveErrorStatus();
s32 saveSubmitCommand();
s32 loadSaveSlotHeaders();
extern u16 gSaveStatus;
extern char gRumblePaks[];
extern s16 gSaveScanSlot;
extern s32 gSaveRequestSlot;
extern s32 gSaveCmdResult;
extern char gSaveSlotHeaders[];
extern char gSaveRawSlots[];
extern char D_8010840C[];
extern char gSaveSlotMagicB[];
extern char sSaveSlotNoteBuf[];

/* Loads the save in the given slot: scans saves, checks slot is in use, submits command 6, then clears the slot's entry. */ s32 func_800128C0(s32 slot) {
    s32 slotIndex;
    s32 slotOffset;

    slotIndex = slot & 0xFFFF;
    gSaveRequestSlot = slotIndex;
    gSaveStatus = 4;
    if (!(loadSaveSlotHeaders(slotIndex) & 0xFFFF)) {
        if (*(u16 *)(gSaveSlotHeaders + (gSaveRequestSlot * 0x18)) == 0) {
            gSaveStatus = 0x80;
            return 0x80U;
        }
        slotOffset = gSaveRequestSlot << 5;
        saveSubmitCommand(6, (gSaveScanSlot * 0x68) + gRumblePaks, *(u16 *)(gSaveSlotMagicB + slotOffset), *(s32 *)(D_8010840C + slotOffset), slotOffset + sSaveSlotNoteBuf, slotOffset + (sSaveSlotNoteBuf - 4), 0, 0);
        if (saveWaitCommand() != 0) {
            return getSaveErrorStatus(gSaveCmdResult) & 0xFFFF;
        }
        *(s32 *)(gSaveRawSlots + (gSaveRequestSlot << 5)) = 0;
        if (!(loadSaveSlotHeaders() & 0xFFFF)) {
            gSaveStatus = 4;
            return 4U;
        }
        goto block_7;
    }
block_7:
    return gSaveStatus;
}

