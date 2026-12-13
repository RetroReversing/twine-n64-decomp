#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
typedef struct { u8 active; u8 pad[7]; f64 time; u32 now; u32 prev; u8 rest[0x50]; } E8B1C0;
extern E8B1C0 *gAudioVoiceTable;
extern u16 sAudioVoiceCount;
void latchAudioVoiceTimes(void) ;
                             
                         
                                                                                                                        
 
extern s32 sCurrentDistanceSoundId;
void startDistanceSound(void);
/* Clears the current distance sound id, then starts the distance sound again. */ void func_8000A5D0(s32 arg0) { sCurrentDistanceSoundId=-1; startDistanceSound(); }
extern s8 gNextSceneId, gSightOverlayActive;
extern s32 gSceneChangePending, gSceneLoaded;
void resetSlotsAndRefreshAll(void);
void requestSceneChange(s8 arg0) ;                                                                                                              
extern char gBonusSlotValueBase[];
void setBonusSlotState(s32,s32,s32);
void clearBonusSlotValue(s32 arg0) ;                                                                                                     

