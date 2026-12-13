#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
extern s8 gNextSceneId, gSightOverlayActive;
extern s32 gSceneChangePending, gSceneLoaded;
void resetSlotsAndRefreshAll(void);
/* Refreshes hiscores and flags a scene change, marking the current scene unloaded. */
void func_80045130(s8 nextSceneId, s32 arg1) { resetSlotsAndRefreshAll(); gNextSceneId=nextSceneId; gSceneChangePending=1; gSceneLoaded=0; gSightOverlayActive=0; }

