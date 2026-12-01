#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
s32 setSoundChannelVolumeFromLevel(); s32 setSoundVolumeTenths(); s32 clearSoundRequestQueue(); s32 heapAllocBlock(); s32 sumUsedHeapBlockSizes(); s32 romDmaRead(); s32 loadDataBank(); s32 initDataBankBuffers(); s32 pushSceneGroup(); s32 func_80095820(); s32 setSoundRecordLevel(); s32 rampSoundChannelLocked(); s32 setupAudioStreamIfWorkerActive();
extern char D_14CD630[],D_14D0ED0[],D_14DDC00[],D_14E2500[],D_1D69630[],D_800B2488[],D_800B256C[],D_800DD7D0[];
extern char D_014D0ED0[], D_014DDC00[], D_014E2500[];
extern s32 D_800B2480,sCurrentDistanceSoundId,D_800E06FC,D_800E0700,D_800E0704,sDistanceSoundResult; extern s32 *sDistanceSoundArg; extern s16 gExpansionPakPresent;
/* Sets up the game's data banks and tables from ROM ranges, then loads the main data bank. */ s32 func_80009F04(void) {
    s32 result;
    s32 bankSize;
    s32 bankId;
    s32 entryOffset;
    s32 expansionPakMask = (gExpansionPakPresent != 0);
    expansionPakMask = -expansionPakMask & 0x140000;
    if (func_80095820(0x5622, 0x14, 0xA, 0xA, 0xFA, expansionPakMask) != 0) {
        return 0;
    }
    bankSize = D_014D0ED0 - D_14CD630;
    bankId = heapAllocBlock(bankSize, 0);
    D_800E06FC = bankId;
    romDmaRead(bankId, (s32)D_14CD630 & 0x0FFFFFFF, bankSize);
    bankSize = D_014DDC00 - D_14D0ED0;
    bankId = heapAllocBlock(bankSize, 0);
    D_800E0700 = bankId;
    romDmaRead(bankId, (s32)D_14D0ED0 & 0x0FFFFFFF, bankSize);
    bankSize = D_014E2500 - D_14DDC00;
    bankId = heapAllocBlock(bankSize, 0);
    D_800E0704 = bankId;
    romDmaRead(bankId, (s32)D_14DDC00 & 0x0FFFFFFF, bankSize);
    pushSceneGroup(D_800E06FC, 0, D_14E2500, D_800E0704, D_800E0700);
    entryOffset = 0;
    if (D_800B2480 != 0) {
        do {
            s32 tableA = D_800E06FC;
            u16 entryId = *(u16 *)(D_800B2488 + entryOffset);
            s32 tableC = D_800E0704;
            s32 tableB = D_800E0700;
            char *romTable = D_14E2500;
            pushSceneGroup(tableA, entryId, romTable, tableC, tableB);
            entryOffset += 0xC;
        } while (*(s32 *)((char *)&D_800B2480 + entryOffset) != 0);
    }
    setSoundRecordLevel(0xE7, 0);
    setSoundRecordLevel(0xE8, 0);
    setSoundRecordLevel(0xE9, 0);
    setSoundRecordLevel(0xEA, 0);
    setSoundRecordLevel(0xEB, 0);
    setSoundRecordLevel(0xEC, 0);
    setSoundRecordLevel(0xED, 0);
    setSoundRecordLevel(0xEE, 0);
    rampSoundChannelLocked(0x7F, 0, 0);
    setSoundRecordLevel(0x1B8, 1);
    initDataBankBuffers(1);
    loadDataBank(D_1D69630, 0);
    setupAudioStreamIfWorkerActive(D_800B256C);
    sDistanceSoundResult = -1;
    sDistanceSoundArg = (s32 *)D_800DD7D0;
    clearSoundRequestQueue();
    sCurrentDistanceSoundId = -1;
    result = sumUsedHeapBlockSizes();
    setSoundChannelVolumeFromLevel(0xA);
    setSoundVolumeTenths(0xA);
    return result;
}


