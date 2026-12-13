#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
extern u16 gSaveSlotValid[], gSaveSlotBusy[], gSlotDecrementStep[], gSlotValues[], gRumblePulseAccum[], gSlotPendingFrames[];
/* For a valid, unlocked save slot (0-3), stores two parameters and clears its two progress fields. */ void func_8001074C(u16 slot, s16 valueA, s16 valueB) {
 if (slot < 4 && gSaveSlotValid[slot] && !gSaveSlotBusy[slot]) {
  gSlotDecrementStep[slot] = valueB;
  gSlotValues[slot] = valueA;
  gRumblePulseAccum[slot] = 0;
  gSlotPendingFrames[slot] = 0;
 }
}

