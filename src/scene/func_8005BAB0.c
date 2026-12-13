#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
extern s32 gTrackMarkerAnnounceIdList;
extern char gTrackMarkerAnnounceSubkeys[];
extern u8 D_80102F28;
extern void *D_80108788;
extern void *gTrackMarkerParents;
extern u8 gAnnounceCount;
s32 spawnCaptionMessage();
s32 lookupDataEntry();
s32 sprintf();

/* Checks the player's current track marker against a table of three and, on a match, shows an announcement message. */ void func_8005BAB0(void) {
    char message[0x100];
    u32 markerWord;
    s32 rankName;
    s32 markerName;
    s32 i;
    char *cursor;
    extern char gTrackMarkerFmtString[];

    *(volatile s32 *)((s8 *)gTrackMarkerParents + 0x100) |= 0x40;
    *(s8 *)((s8 *)*(s8 **)&gTrackMarkerParents + 0x142) = 2;
    if (D_80108788 != NULL) {
        i = 0;
        if (*(s32 *)((s8 *)D_80108788 + 0x78) == 0x5A0000) {
            cursor = (char *)&gTrackMarkerAnnounceIdList;
            do {
                markerWord = *(u32 *)(*(s8 **)((s8 *)D_80108788 + 0x70) + 0x30);
                if ((((markerWord >> 4) & 0xFFFF) == *(s32 *)(&gTrackMarkerAnnounceIdList + i)) && ((markerWord >> 0x14) == *(s32 *)(gTrackMarkerAnnounceSubkeys + i * 4))) {
                    gAnnounceCount += 1;
                    markerName = lookupDataEntry(0xFA, markerWord);
                    rankName = lookupDataEntry(0xFF);
                    sprintf(message, gTrackMarkerFmtString, markerName, gAnnounceCount, rankName, (s32)D_80102F28, lookupDataEntry(0xFE));
                    *(s16 *)((s8 *)D_80108788 + 0x7A) = 1;
                    spawnCaptionMessage(0, gTrackMarkerParents, message, -1, -1, 1, 0, 0, 3, 0, 0);
                }
                i += 1;
                cursor += 4;
            } while (i < 3U);
        }
    }
}
