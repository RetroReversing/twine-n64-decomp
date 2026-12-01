#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
/* identical to list_unlink_free in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 removeSoundRequest(s32);
void stopSoundLocked();

/* Unlinks the current node from its list, then frees the memory block it sits in. */
/* Stops the locked sound, then removes the given node from its request list. */ void func_8000A270(s32 node) {
    stopSoundLocked();
    removeSoundRequest(node);
}

