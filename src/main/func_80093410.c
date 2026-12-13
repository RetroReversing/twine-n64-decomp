#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
typedef struct { u8 active; u8 pad[7]; void *arg; s32 id; u8 tail[8]; } Record93410;
extern Record93410 gVoiceTable[];
extern u8 sVoiceCount;
void copyVoiceParamsAndWriteback(void *, s32);
/* Calls copyVoiceParamsAndWriteback for every voice table entry that is marked active. */ void func_80093410(void) {
    s32 i;
    for (i = 0; i < sVoiceCount; i++) {
        if (gVoiceTable[i].active == 1)
            copyVoiceParamsAndWriteback(gVoiceTable[i].arg, gVoiceTable[i].id);
    }
}

void initMenuSlot(s32, s16);
void resetSlotState(s32);
extern s16 gPadHoldCounter[];
extern s8 gDemoSticks[], D_8010D436[], D_80115108[], D_8011510C[];
void resetMenuSlots(void) ;
              
                                
                
                
        
                  
                                
                          
                                                                 
                                           
            
                 
                                           
                    
                    
                    
 

u64 osGetTime(void);
extern u64 gTimeAccumulator;
extern u64 gLastDeltaTime;
extern u64 gPrevTickTime;

void resetFrameTimer(void) ;
                       
                                
                         
 

typedef struct { u16 id; u8 rest[0x26]; } Record26314;
typedef struct { Record26314 *records; u8 pad; u8 count; } List26314;
Record26314 *findNthRecordById(List26314 *list, u16 id, u8 occurrence) ;
                
             
                              

             
                     
                    
                        
          
                
                             
            
                             
                
                                                        
                             
                            
     
                
 

