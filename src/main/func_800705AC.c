#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

s32 freeTrackSpriteSlots();
s32 setupBorderObjects();
extern char gTrackMarkerParents[];

/* Sets an actor's track marker state: mode 0 sets flag 1 and frees sprite slots; nonzero sets flag 4 and sets up border objects. */
void func_800705AC(s32 mode, void *actor) {
    s32 markerIdx;
    void **markerSlot;
    void **markerSlot2;
    void *marker;
    void *marker2;
    void *markerAgain;
    void *markerAgain2;

    if (actor != NULL) {
        markerIdx = M2C_FIELD(actor, s8 *, 0x182);
        if (!(mode & 0xFFFF)) {
            { u32 base = (u32)gTrackMarkerParents; markerSlot = (void **)(base + (u32)markerIdx * 4); }
            M2C_FIELD(actor, s8 *, 0x185) = 0;
            marker = *markerSlot;
            M2C_FIELD(marker, s32 *, 0x100) &= ~7;
            markerAgain = *markerSlot;
            M2C_FIELD(markerAgain, s32 *, 0x100) |= 1;
            freeTrackSpriteSlots(actor, marker, actor);
            return;
        }
        M2C_FIELD(actor, s8 *, 0x185) = 2;
        { u32 base = (u32)gTrackMarkerParents; markerSlot2 = (void **)(base + (u32)markerIdx * 4); }
        marker2 = *markerSlot2;
        M2C_FIELD(marker2, s32 *, 0x100) &= ~7;
        markerAgain2 = *markerSlot2;
        M2C_FIELD(markerAgain2, s32 *, 0x100) |= 4;
        setupBorderObjects(actor, 8);
    }
}

