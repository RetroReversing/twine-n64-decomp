#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
extern u8 sDataBankInitialised, sDataBankSlotState[];
extern char sDataBankSlots[];
s32 isSlotActiveById(s32 i) ;
                
               
                               
              
                   
            
                                                                                                   
                             
                               
               
      
                
                                                                    
     
             
 
extern s32 formatTextEntry(s32, s32 *, s32);
extern s32 updateActiveMenuState();
extern s32 lookupDataEntry(s32);
extern void *gSaveMenuState;
extern u8 gBorderFlipFlag;
void updateMenuToggleLabel(void) ;
           
                            
                                              
                  
                                            
                                                                                                 
     
 
extern s32 gSoundRequestQueue[];
extern s32 gSoundRequestWriteIndex;
/* Pushes a sound id into a 16-entry ring buffer, skipping slots that are already occupied (-1 marks an empty slot). */ void func_8000A724(s32 soundId) {
    u32 writeIndex;
    s32 *queue;
    s32 triesLeft;
    if (soundId != -1) {
        writeIndex = gSoundRequestWriteIndex;
        triesLeft = 15;
        queue = gSoundRequestQueue;
        do {
            s32 entry = queue[writeIndex];
            if (entry == -1) break;
            entry = writeIndex + 1;
            writeIndex = entry & 15;
        } while (triesLeft--);
        queue[writeIndex] = soundId;
        gSoundRequestWriteIndex = (writeIndex + 1) & 15;
    }
}
