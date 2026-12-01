#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
/* identical to list_unlink_free in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 setEffectPairAnimFrames(s32);
void applyEnemyDefAnimation();

/* Unlinks the current node from its list, then frees the memory block it sits in. */
/* Applies the enemy definition's animation, then sets the animation frames on its linked effect pair. */ void func_80070870(s32 enemy) {
    applyEnemyDefAnimation();
    setEffectPairAnimFrames(enemy);
}

