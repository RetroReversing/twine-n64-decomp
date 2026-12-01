#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
typedef struct { s32 x, y, z; } Vec642;
extern Vec642 gTrackMarkerPosTable[], gTrackMarkerRotTable[];
extern s32 gTrackMarkerCount;
extern s8 gTrackMarkerGroup[];
/* Appends a track marker (position, rotation, group) to the marker tables. */
void func_80064264(Vec642 *pos, Vec642 *rot, s8 group) {
    gTrackMarkerPosTable[gTrackMarkerCount] = *pos;
    gTrackMarkerRotTable[gTrackMarkerCount] = *rot;
    gTrackMarkerGroup[gTrackMarkerCount] = group;
    gTrackMarkerCount++;
}

