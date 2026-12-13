#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x78];
    u16 type;
} NearbyObject;

f32 approxDistance(void *, void *);
s8 applyBonusObjectEffect(NearbyObject *, void *);
extern f64 kBonusTriggerRadius;
extern s32 gSaveTotalSlots;
extern s32 sBonusObjectTable;

/* Finds the first bonus object (other than types 0x4D and 0x61) within distance 2.0 of object and triggers it. */
s32 func_8005FD28(void * object) {
    u16 i = 0;
    if (gSaveTotalSlots > 0) {
        NearbyObject **objects = (NearbyObject **)&sBonusObjectTable;
        s32 excludedA = 0x4D;
        s32 excludedB = 0x61;
        f64 distance = kBonusTriggerRadius;
        do {
            NearbyObject **slot = (NearbyObject **)(((u32)(u16)i << 2) + (u32)objects);
            NearbyObject *other = *slot;
            if (other != NULL) {
                u16 type = other->type;
                if (type == excludedA) goto next;
                if (type == excludedB) goto next;
                if ((f64)approxDistance((u8 *)other + 0x24, (u8 *)object + 0x24) < distance) {
                    return applyBonusObjectEffect(*slot, object);
                }
            }
next:
            i++;
        } while ((u16)i < gSaveTotalSlots);
    }
    return 0;
}
