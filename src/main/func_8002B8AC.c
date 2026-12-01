#include "decompdecomp_sync_88bd61d1876deabb6287.h"
#line 1 "func.c"
typedef struct { s16 *f0; u8 pad[8]; } Slot_800C3CF8;
s32 releaseAssetSlotIfUnused(s32);
extern u16 gSpawnTable;
extern Slot_800C3CF8 gAssetSlotTable[];
extern u8 *gCurrentSpawnRecordPtr;
/* Walks the 12-byte spawn table records and releases the asset slot of each record flagged with bit 0. */ void func_8002B8AC(void) {
 u16 nextType;
 gCurrentSpawnRecordPtr=(u8*)&gSpawnTable;
 if(*(u16*)gCurrentSpawnRecordPtr !=0) {
  do {
   if((*(u16*)(gCurrentSpawnRecordPtr+6))&1) releaseAssetSlotIfUnused(*gAssetSlotTable[gCurrentSpawnRecordPtr[5]].f0);
   nextType=*(u16*)(gCurrentSpawnRecordPtr+0xC);
   gCurrentSpawnRecordPtr+=0xC;
  } while(nextType!=0);
 }
}
