#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
extern s32 spawnTrackMarkerCaption();
extern void requestSound(s32);
extern s32 lookupDataEntry(s32);
extern void spawnCaptionMessage(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern s32 gTrackMarkerParents[];
extern void *gSweepHitActor;

/* For player states 0x11-0x12, on first entry grants a flag, plays a sound and shows a caption; otherwise falls back to the default handler. */ void func_8005C8C4(void) {
    char *player = gSweepHitActor;
    s32 handled = (u32)player & ~(u32)player;
    s32 result;
    s32 state;
    char *playerInfo;
    u32 flagMask;

    if (!player) goto finish;
    state = *(u16 *)(player + 0x78);
    if (state >= 0x13) goto finish;
    if (state < 0x11) {
        result = handled;
        goto check;
    }
    playerInfo = *(char **)(player + 0x6C);
    handled = 1;
    if (*(s16 *)(player + 0x7C)) goto finish;
    *(s16 *)(player + 0x7C) = 1;
    handled = 0x08000000;
    flagMask = handled;
    if (*(u32 *)(playerInfo + 0x2C) & flagMask) {
        s32 captionEntry;
        *(u32 *)(player + 0x60) |= flagMask;
        requestSound(0x12E);
        captionEntry = lookupDataEntry(0x160);
        spawnCaptionMessage(0, gTrackMarkerParents[0], captionEntry, -1, -1, 1, 0, 0, 3, 0, 0);
    }
    handled = 1;
finish:
    result = handled;
check:
    if (!result) spawnTrackMarkerCaption();
}

