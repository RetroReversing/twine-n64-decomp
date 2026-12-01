#include "decompdecomp_sync_88bd61d1876deabb6287.h"
#line 1 "func.c"
typedef struct { u32 words[8]; } SetupWords;
typedef struct { s8 bytes[10]; } SetupRecord;
extern u32 D_800E1328[16], gExpansionModeEnabled[16];
typedef struct { u32 first, second; } SetupPair;
extern struct { SetupPair header; u32 rest[80]; } D_800E1368;
extern u32 sPickupSlotTable[80];
extern u32 D_800E14B0[20], gValidSaveSlotCount[20];
extern SetupPair sDistanceSoundsActive;
extern struct { SetupWords header; SetupRecord records[4]; } D_800E1500;
extern SetupWords D_80112F68;
extern u8 gSlotTable[];
extern u8 D_80115091[];
extern u16 D_80115092[];
extern void updateVideoMode(void);

void func_8002CE18(void)
{
    u16 i;
    __builtin_memcpy(gExpansionModeEnabled, D_800E1328, 0x40);
    sDistanceSoundsActive = D_800E1368.header;
    __builtin_memcpy(sPickupSlotTable, D_800E1368.rest, 0x140);
    __builtin_memcpy(gValidSaveSlotCount, D_800E14B0, 0x50);
    D_80112F68 = D_800E1500.header;
    i = 0;
    do {
        u32 offset = i * 0xA0;
        *(SetupRecord *)(gSlotTable + offset) = D_800E1500.records[i];
        *(u16 *)((u8 *)D_80115092 + offset) = D_80115091[offset];
        i++;
    } while (i < 4);
    updateVideoMode();
}

