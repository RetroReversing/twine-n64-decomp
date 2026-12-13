extern u16 gSaveSlotValid[], gSaveSlotBusy[], gSlotDecrementStep[], gSlotValues[], gRumblePulseAccum[], gSlotPendingFrames[];
/* For a valid, unlocked save slot (0-3), stores two parameters and clears its two progress fields. */ void setSaveSlotEntryParams(u16 slot, s16 valueA, s16 valueB) {
 if (slot < 4 && gSaveSlotValid[slot] && !gSaveSlotBusy[slot]) {
  gSlotDecrementStep[slot] = valueB;
  gSlotValues[slot] = valueA;
  gRumblePulseAccum[slot] = 0;
  gSlotPendingFrames[slot] = 0;
 }
}
