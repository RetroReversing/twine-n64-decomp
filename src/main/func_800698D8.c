#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
typedef struct { u8 pad[0x38]; s32 value; u8 pad3c[0x142]; s8 pending, mode; u8 pad180[2]; s8 index; } State698;
typedef struct { u8 pad[0x6c]; State698 *state; } Object698;
typedef struct { u8 enabled; u8 pad[0x9f]; } ModeEntry698;
extern ModeEntry698 gZoneModeEntries[];
extern f32 absFloat(f32);
/* Stores value, classifies |axis| as low (<=0.2) or high (>=0.8) zone; on a zone change, records it and sets pending=2 if the entry is enabled. */ void func_800698D8(Object698 *actor, f32 axis, s32 value) {
    State698 *state = actor->state;
    s32 mode;
    s32 index;
    state->value = value;
    axis = absFloat(axis);
    mode = 0;
    if (axis <= 0.2f) {
        mode = 1;
    } else if (0.8f <= axis) {
        mode = 2;
    }
    if (mode != 0) {
        if (mode != state->mode) {
            index = state->index;
            state->mode = mode;
            if (gZoneModeEntries[index].enabled != 0) {
                state->pending = 2;
            }
        }
    }
}

typedef struct { u8 pad[16]; u32 color, halfColor; } Colors6D;
typedef struct { u8 pad[0x414]; Colors6D *colors; } Inner6D;
typedef struct { u8 pad[0x6c]; Inner6D *inner; u32 unk70; f32 intensity; } Outer6D;
void setActorGlowColor(Outer6D *obj) ;
                                         
                     
                                 
                                               
                                   
                             
                                        
                            
                                 
                                    
                            
                            
                  
                      
                   
                              
                                                 
     
 


f32 normalizeVec3(f32 *v) ;
                 
                 
                 
                                                      
                
                      
                      
             
             
             
                  
 

typedef struct { s32 value; u8 pad[36]; } AudioWord8EF;
typedef struct { u8 value; u8 pad[39]; } AudioByte8EF;
extern AudioWord8EF D_80107EDC[];
extern AudioWord8EF D_80107EE0[];
extern AudioByte8EF D_80107EE8[];
u32 getSequencePlayerFlagBit(s32 channel) ;
                               
                   
                                       
                                           
                                                 
         
     
                  
 
