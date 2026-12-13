#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G8 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

s32 saveDataEncodeName();
s16 computeSaveChecksum();
s32 saveWaitCommand();
s32 getSaveErrorStatus();
s32 saveSubmitCommand();
s32 readSaveBlockVerified();
extern s16 gSaveStatus;
extern char gRumblePaks[];
extern s16 gSaveScanSlot;
extern s32 *gSaveBufferSize;
extern s16 *gSaveBuffer;
extern s32 gSaveRequestSlot;
extern char gSaveFileName[];
extern s32 gSaveSlotCodeByte;
extern s32 gSaveCmdResult;
extern char gSaveSlotHeaders[];
extern char D_8010840C[];
extern char gSaveSlotMagicB[];
extern char sSaveSlotNoteBuf[];
extern char gSaveSlotCodeBuf[];
extern s32 D_80115308;

/* Runs the staged save/load step sequence, checking status after each step; returns the final status. */ /* Runs the staged save/load step sequence (calls 0x6, 0xA, 0x9, 0xB via saveSubmitCommand), checking saveWaitCommand after each step; returns the final status. */ s32 func_80012428(void) {
    s32 block_offset;

    gSaveStatus = 0;
    saveDataEncodeName(&D_80115308, gSaveFileName, 0x10);
    saveDataEncodeName(&gSaveSlotCodeByte, gSaveSlotCodeBuf, 4);
    if ((*(u16 *)(gSaveSlotHeaders + (gSaveRequestSlot * 0x18)) == 0) || (block_offset = gSaveRequestSlot << 5, saveSubmitCommand(6, (gSaveScanSlot * 0x68) + gRumblePaks, *(u16 *)(gSaveSlotMagicB + block_offset), *(s32 *)(D_8010840C + block_offset), block_offset + sSaveSlotNoteBuf, block_offset + (sSaveSlotNoteBuf - 4), NULL, NULL), (saveWaitCommand() == 0))) {
        saveSubmitCommand(0xA, (gSaveScanSlot * 0x68) + gRumblePaks, 0x3639U, 0x4E4F3745, &D_80115308, &gSaveSlotCodeByte, gSaveBufferSize, &gSaveRequestSlot);
        if (saveWaitCommand() == 0) {
            *gSaveBuffer = computeSaveChecksum((s8 *) gSaveBuffer + 2, (s8 *)gSaveBufferSize - 2);
            saveSubmitCommand(9, (gSaveScanSlot * 0x68) + gRumblePaks, gSaveRequestSlot, 1, NULL, gSaveBufferSize, gSaveBuffer, NULL);
            if (saveWaitCommand() == 0) {
                saveSubmitCommand(0xB, (gSaveScanSlot * 0x68) + gRumblePaks, 0x3639U, 0x4E4F3745, &D_80115308, &gSaveSlotCodeByte, &gSaveRequestSlot, NULL);
                if (saveWaitCommand() == 0) {
                    return readSaveBlockVerified() & 0xFFFF;
                }
            }
        }
    }
    return getSaveErrorStatus(gSaveCmdResult) & 0xFFFF;
}

