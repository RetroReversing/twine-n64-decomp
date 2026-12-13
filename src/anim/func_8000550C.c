#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
extern f32 *gFrameDistanceTableA, *gFrameDistanceTable_1D1, *gFrameDistanceTableKind16B, *gFrameDistanceTableAlt_94, *gFrameDistanceTableAlt_0C0;
/* Returns table[index + 1] from the float table chosen by kindId (alternate table when the flag in the object's data is set), or 0 if the table is missing or index is 0. */
f32 func_8000550C(void *object, s32 index, s32 kindId) {
 s32 altTableFlag = *(s32 *)(*(char **)((char *)object+0x68)+0x14) & 0x200000;
 f32 *table = 0;
 switch (kindId) {
 default: table = 0; break; case 0x15f: table = gFrameDistanceTableA; if (altTableFlag) table = gFrameDistanceTableAlt_94; break;
 case 0x165: table = gFrameDistanceTable_1D1; if (altTableFlag) table = gFrameDistanceTableAlt_0C0; break;
 case 0x16b: table = gFrameDistanceTableKind16B; break;
 }
 { s32 invalid = (table == NULL) | (index == 0); f32 result;
 if (invalid) result = 0.0f;
 else result = table[index + 1];
 return result; }
}
