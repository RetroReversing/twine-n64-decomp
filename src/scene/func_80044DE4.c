#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
s32 loadTrackDependencies(); s32 loadTrackAssetSlot(); s32 loadTrackIdList();
extern u16 gSharedItemId,sTrackMarkerIdsCase36,gTrackMarkerIdList_Track2,gTrackMarkerIdList_Track20,gTrackMarkerIdList_Track16,gTrackMarkerIdList_Track34,gTrackMarkerIdList_Track25,gTrackMarkerIdList_Track38,gTrackMarkerIdList_Track1,gTrackMarkerIdList_Track11,gTrackMarkerIdList_Track41,gTrackMarkerIdList_Track40,gTrackMarkerIdList_Track28,gTrackMarkerIdList_Track18,gTrackMarkerIdList_Track29,gTrackMarkerIdList_Track33,gTrackMarkerIdList_Default;
extern char D_800C447A[]; extern s32 gBorderSkipActive; extern void *gTrackMarkerParents; extern u8 sExtendedRosterEnabled,D_80112F6D;

/* Resets the marker id list for trackId, then activates the marker and HUD id lists for it. */
void func_80044DE4(u32 trackId) {
    s16 idList[0x100];
    s16 fillValue, fillValue2;
    s32 fillIndex, fillIndex2, copyIndex;
    char *bufCursor;
    u16 *listSrc;
    u16 copyWord;

    idList[0] = -1;
    loadTrackDependencies();
    loadTrackAssetSlot(M2C_FIELD(gTrackMarkerParents, s32*, 8), trackId, 1);
    switch (trackId) {
    case 2: listSrc = &gTrackMarkerIdList_Track2; break;
    case 20: listSrc = &gTrackMarkerIdList_Track20; break;
    case 16: listSrc = &gTrackMarkerIdList_Track16; break;
    case 34: listSrc = &gTrackMarkerIdList_Track34; break;
    case 25: listSrc = &gTrackMarkerIdList_Track25; break;
    case 38: listSrc = &gTrackMarkerIdList_Track38; break;
    case 1: listSrc = &gTrackMarkerIdList_Track1; break;
    case 11: listSrc = &gTrackMarkerIdList_Track11; break;
    case 41: listSrc = &gTrackMarkerIdList_Track41; break;
    case 40: listSrc = &gTrackMarkerIdList_Track40; break;
    case 28: listSrc = &gTrackMarkerIdList_Track28; break;
    case 18: listSrc = &gTrackMarkerIdList_Track18; break;
    case 29: listSrc = &gTrackMarkerIdList_Track29; break;
    case 33: listSrc = &gTrackMarkerIdList_Track33; break;
    case 36: listSrc = &sTrackMarkerIdsCase36; break;
    case 0: case 4: case 7: case 9: case 12: case 19: case 21: case 22: case 23: case 24: case 26: case 31: case 32: case 39:
        fillIndex = 0x1B; listSrc = (u16 *)&idList[0x1B]; fillValue = 0x1FA;
        do { *listSrc = fillValue; listSrc--; fillIndex--; fillValue--; } while (fillIndex >= 0);
        idList[0x1C] = -1; loadTrackIdList(&idList[0]); listSrc = &gTrackMarkerIdList_Default; break;
    default: listSrc = NULL; break;
    }
    if (listSrc != NULL) loadTrackIdList(listSrc);
    fillIndex2 = 0x1B;
    if (sExtendedRosterEnabled != 0) {
        listSrc = (u16 *)&idList[0x1B]; fillValue2 = 0x1FA;
        do { *listSrc = fillValue2; listSrc--; fillIndex2--; fillValue2--; } while (fillIndex2 >= 0);
        idList[0x1C] = -1; loadTrackIdList(&idList[0]);
    }
    copyIndex = 0;
    if (D_80112F6D != 0) {
        bufCursor = (char *)&idList[0]; listSrc = (u16 *)0;
        do { copyWord = *(u16*)(D_800C447A + (s32)listSrc); listSrc += 8; copyIndex++; *(u16*)bufCursor = copyWord; bufCursor += 2; } while (copyIndex < 0x1E);
        idList[0x1E] = -1; loadTrackIdList(&idList[1], bufCursor);
    }
    if (gBorderSkipActive != 0) loadTrackIdList(&gSharedItemId);
}
