#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
extern s32 D_0000,D_0BA8,D_0DF0,D_0EA0,D_0F34,D_0F90,D_106C,D_110C,D_12B0,D_1334,D_13AC;
extern s32 D_00000,D_00BA8,D_00DF0,D_00EA0,D_00F34,D_00F90,D_0106C,D_0110C,D_012B0,D_01334,D_013AC;
void romDmaRead(s32,s32,u32);
extern s32 D_00000000,D_00000BA8,D_00000DF0,D_00000EA0,D_00000F34,D_00000F90,D_0000106C,D_0000110C,D_000012B0,D_00001334,D_000013AC;
extern s32 D_014977A0,D_014A8380,D_014BA940;
extern s16 gDataEntryTableId;
extern s32 gDataEntryTableSize,sDataEntryBase,sDataEntryOffsets0,sDataEntryOffsets1,sDataEntryOffsets2,sDataEntryOffsets3,sDataEntryOffsets6,sDataEntryOffsets7,sDataEntryOffsets8,sDataEntryOffsets9,sDataEntryOffsetsA,sDataEntryOffsetsB,sDataEntryOffsetsC;
#define INIT_DEFAULT() do { \
 sDataEntryOffsets0=sDataEntryBase+(s32)&D_0000; \
 sDataEntryOffsets1=sDataEntryBase+(s32)&D_0BA8; \
 sDataEntryOffsets2=sDataEntryBase+(s32)&D_0DF0; \
 sDataEntryOffsets3=sDataEntryBase+(s32)&D_0EA0; \
 sDataEntryOffsets6=(unsigned)sDataEntryBase+(s32)&D_0F90; \
 sDataEntryOffsetsA=sDataEntryBase+(s32)&D_106C; \
 sDataEntryOffsets7=sDataEntryBase+(s32)&D_1334; \
 sDataEntryOffsets8=sDataEntryBase+(s32)&D_0F34; \
 sDataEntryOffsets9=sDataEntryBase+(s32)&D_12B0; \
 sDataEntryOffsetsB=sDataEntryBase+(s32)&D_110C; \
 sDataEntryOffsetsC=sDataEntryBase+(s32)&D_13AC; \
} while (0)
#define INIT_TWO() do { \
 sDataEntryOffsets0=sDataEntryBase+(s32)&D_00000; \
 sDataEntryOffsets1=sDataEntryBase+(s32)&D_00BA8; \
 sDataEntryOffsets2=sDataEntryBase+(s32)&D_00DF0; \
 sDataEntryOffsets3=sDataEntryBase+(s32)&D_00EA0; \
 sDataEntryOffsets6=(unsigned)sDataEntryBase+(s32)&D_00F90; \
 sDataEntryOffsetsA=sDataEntryBase+(s32)&D_0106C; \
 sDataEntryOffsets7=sDataEntryBase+(s32)&D_01334; \
 sDataEntryOffsets8=sDataEntryBase+(s32)&D_00F34; \
 sDataEntryOffsets9=sDataEntryBase+(s32)&D_012B0; \
 sDataEntryOffsetsB=sDataEntryBase+(s32)&D_0110C; \
 sDataEntryOffsetsC=sDataEntryBase+(s32)&D_013AC; \
} while (0)
#define INIT_FIVE() do { \
 sDataEntryOffsets0=sDataEntryBase+(s32)&D_00000000; \
 sDataEntryOffsets1=sDataEntryBase+(s32)&D_00000BA8; \
 sDataEntryOffsets2=sDataEntryBase+(s32)&D_00000DF0; \
 sDataEntryOffsets3=sDataEntryBase+(s32)&D_00000EA0; \
 sDataEntryOffsets6=(unsigned)sDataEntryBase+(s32)&D_00000F90; \
 sDataEntryOffsetsA=sDataEntryBase+(s32)&D_0000106C; \
 sDataEntryOffsets7=sDataEntryBase+(s32)&D_00001334; \
 sDataEntryOffsets8=sDataEntryBase+(s32)&D_00000F34; \
 sDataEntryOffsets9=sDataEntryBase+(s32)&D_000012B0; \
 sDataEntryOffsetsB=sDataEntryBase+(s32)&D_0000110C; \
 sDataEntryOffsetsC=sDataEntryBase+(s32)&D_000013AC; \
} while (0)
/* DMAs the data entry table for tableId (1, 2 or 5; default 1) from ROM and fills the per-entry offset pointers. */ s32 func_80086DA0(u16 tableId) {
 switch (tableId) {
 case 1:
 default:
   gDataEntryTableId=1;
   romDmaRead(sDataEntryBase,(s32)&D_014977A0,gDataEntryTableSize);
   INIT_DEFAULT();
   break;
 case 2:
   gDataEntryTableId=2;
   romDmaRead(sDataEntryBase,(s32)&D_014A8380,gDataEntryTableSize);
   INIT_TWO();
   break;
 case 5:
   gDataEntryTableId=5;
   romDmaRead(sDataEntryBase,(s32)&D_014BA940,gDataEntryTableSize);
   INIT_FIVE();
   break;
 }
 return 1;
}

