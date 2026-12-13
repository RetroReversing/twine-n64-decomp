extern s8 gNextSceneId, gSightOverlayActive;
extern s32 gSceneChangePending, gSceneLoaded;
void resetSlotsAndRefreshAll(void);
/* Refreshes hiscores and flags a scene change, marking the current scene unloaded. */
void requestSceneChange(s8 nextSceneId, s32 arg1) { resetSlotsAndRefreshAll(); gNextSceneId=nextSceneId; gSceneChangePending=1; gSceneLoaded=0; gSightOverlayActive=0; }
