#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
typedef struct { u32 f0; u8 pad[12]; } Slot_800C0784;
extern Slot_800C0784 gAssetSlotHeader[];
typedef struct { u32 f0; u8 pad[12]; } Slot_800C0788;
extern Slot_800C0788 gAssetSlotEntries[];
typedef struct { u32 f0; u8 pad[12]; } Slot_800C078C;
extern Slot_800C078C gAssetSlotEntryCount[];
s32 freeHeapBlock();
/* Frees an asset slot's heap blocks if none of its entries are in use; otherwise clamps in-use entries' state to 4. */ void func_80044538(s32 slot) {
    volatile u64 stack_pad;
    register u32 *base;
    s32 allFree;
    u32 i;
    u8 *entry;
    void *entries;
    allFree = 1;
    if (gAssetSlotHeader[slot].f0 != 0) {
        entries = (void *)gAssetSlotEntries[slot].f0;
        i = 0;
        if (gAssetSlotEntryCount[slot].f0 != 0) {
            do {
                entry = (u8 *)entries + i * 0x4C;
                if (*(s32 *)entry != 0) {
                    if (entry[0x46] >= 5) {
                        entry[0x46] = 4;
                    }
                    allFree = 0;
                }
                i++;
            } while (i < gAssetSlotEntryCount[slot].f0);
        }
        if ((s16)allFree != 0) {
            freeHeapBlock(gAssetSlotEntries[slot].f0, 0xA, allFree);
            freeHeapBlock(*(u32 *)(*(u32 *)(gAssetSlotHeader[slot].f0 + 0x10) + 4), 0x1B);
            freeHeapBlock(*(u32 *)(*(u32 *)(gAssetSlotHeader[slot].f0 + 0x18) + 8), 0x1A);
            freeHeapBlock(*(u32 *)(gAssetSlotHeader[slot].f0 + 0x10), 0x18);
            freeHeapBlock(*(u32 *)(gAssetSlotHeader[slot].f0 + 0x18), 0x1A);
            gAssetSlotHeader[slot].f0 = 0;
        }
    }
}
