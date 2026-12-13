#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
extern u32 D_80107EDC, D_80107EE0;
extern u8 D_80107EE8;

u32 getSequencePlayerFlagBit(u8 index) ;
                              
                                                 
                 
                                                  
                 
                                                      
 

void resetDefaultGameSettings(void);
void resetRandomSeed(void);
extern s8 gDemoRecordingActive, gMenuOutcome;
extern u64 gTimeAccumulator;
extern s32 gDemoFrame, gDemoFadeTimer;
extern u8 gMenuBackdropBuffer[];
extern u8 *gDemoInputRecords;

/* Begins demo recording: points input data at the backdrop buffer, resets timers and frame counters, applies default settings and sets the menu outcome to 2. */ void func_80087CDC(void) {
    gDemoInputRecords = gMenuBackdropBuffer;
    gDemoRecordingActive = 1;
    gTimeAccumulator = 0;
    gDemoFrame = 0;
    gDemoFadeTimer = -1;
    resetRandomSeed();
    resetDefaultGameSettings();
    gMenuOutcome = 2;
}

extern f32 gTransformInputY, gTransformInputZ, D_80102E74[], gTransformOutputY;
extern f32 gSurfaceQueryMat_00, gSurfaceQueryMat_01, gSurfaceQueryMat_02, gSurfaceQueryMat_03, gSurfaceQueryPosX;

void transformGlobalVec3(void) ;
                          
                                           
                                                    
                                                    
                                           
                                       
                                       
                              
                                        
                                        
                                             
                                   
                                   

               
                          
               
 

u64 osGetTime(void);
extern u64 gLastDeltaTime, gPrevTickTime;

void resetFrameTimer(void) ;
                       
                                
                         
 
