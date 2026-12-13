#include "decompdecomp_sync_88bd61d1876deabb6287.h"
#line 1 "func.c"
typedef struct { u8 a; u8 pad[5]; } Entry;
typedef struct { u16 a; u16 pad; } Item;
extern u16 gSaveStatus; extern Item gContStatusTable[]; extern Entry gControllerPortStatus[]; extern s16 gSaveScanSlot; extern s16 gSaveSlotFlags[]; extern u8 gSavePresentMask;
/* Sets a flag for each of the 4 save slots that is present, not blocked, and has a type-5 entry. */ s32 func_80012BCC(void) {
 s16 *flag; s16 *flags=gSaveSlotFlags; s16 next; int presentMask=gSavePresentMask; int i;
 gSaveScanSlot=0;
 do {
 i=gSaveScanSlot; flag=(s16 *)((i * 2) + (u32)flags); *flag=0;
 if (!gControllerPortStatus[i].a && (presentMask >> i) && (gContStatusTable[i].a&0x1f07)==5) *flag=1;
 next=gSaveScanSlot+1; gSaveScanSlot=next;
 } while(next<4);
 return gSaveStatus;
}
