#include "decompdecomp_sync_88bd61d1876deabb6287.h"
#line 1 "func.c"
typedef struct { u32 words[8]; } SetupWords;
typedef struct { s8 bytes[10]; } SetupRecord;
extern u32 gSetupStateShadow[16], gExpansionModeEnabled[16];
typedef struct { u32 first, second; } SetupPair;
extern struct { SetupPair header; u32 rest[80]; } gSetupSaveWorkBlock;
extern u32 gSaveSlotLabelIndex[80];
extern u32 gValidSaveSlotCountBackup[20], gValidSaveSlotCount[20];
extern SetupPair gDistanceSoundsEnabled;
extern struct { SetupWords header; SetupRecord records[4]; } sSetupStateBlock;
extern SetupWords gSetupHeader;
extern u8 gSlotTable[];
extern u8 D_80115091[];
extern u16 D_80115092[];
extern void updateVideoMode(void);

void func_8002CE18(void)
{
    u16 i;
    __builtin_memcpy(gExpansionModeEnabled, gSetupStateShadow, 0x40);
    gDistanceSoundsEnabled = gSetupSaveWorkBlock.header;
    __builtin_memcpy(gSaveSlotLabelIndex, gSetupSaveWorkBlock.rest, 0x140);
    __builtin_memcpy(gValidSaveSlotCount, gValidSaveSlotCountBackup, 0x50);
    gSetupHeader = sSetupStateBlock.header;
    i = 0;
    do {
        u32 offset = i * 0xA0;
        *(SetupRecord *)(gSlotTable + offset) = sSetupStateBlock.records[i];
        *(u16 *)((u8 *)D_80115092 + offset) = D_80115091[offset];
        i++;
    } while (i < 4);
    updateVideoMode();
}

