#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
extern u16 gSlotBackupValues[];
extern u16 gSlotValues[];
void resetControllerSlotState(u16);

/* Snapshots each of the 4 controller slots' values into the backup array and resets the slot state. */ void func_8001080C(void) {
    u16 slot;

    for (slot = 0; slot < 4; slot++) {
        gSlotBackupValues[slot] = gSlotValues[slot];
        resetControllerSlotState(slot);
    }
}

