#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
typedef struct { u8 pad[0x7f]; u8 red, green, blue; } ColorFields;
void addObjectColorClamped(ColorFields *object, s16 dr, s16 dg, s16 db) ;
                
                         
                             
                           
                  
                         
           
                    
                         
           
                   
                         
           
                          
                          
                          
                    
                      
                     
 


extern u8 sEnemyDefLinkSlot[];
extern s8 D_800C46A0[];
extern u8 D_800C469E[];
s16 resolveEnemyDefLink(s32 arg0) ;
                          
                                                 
                            
                                     
                                             
                       
                                  
                                                                     
                                        
                                                                                    
     
                     
 
typedef struct { u8 pad[16]; u32 color, halfColor; } GlowColors;
typedef struct { u8 pad[0x414]; GlowColors *colors; } ActorModel;
typedef struct { u8 pad[0x6c]; ActorModel *model; u32 unk70; f32 intensity; } GlowActor;
/* Converts the actor's intensity into a glow color and writes it, plus a half-brightness copy, to its color entry. */
void func_8006D224(GlowActor *actor) {
    GlowColors *entry = actor->model->colors;
    if (entry != 0) {
        GlowColors *colors = entry;
        f32 intensity = 2.55f * actor->intensity;
        u32 value = (u32)intensity;
        u32 red, blue, alpha;
        if (value >= 256U) value = 255U;
        alpha = 0xFF000000U;
        do { red = (value >> 1) << 16; } while (0);
        blue = (255U - value) | 64U;
        value = red | alpha;
        alpha = 0x7F800000U;
        red >>= 1;
        value |= blue;
        blue >>= 1;
        colors->color = value;
        colors->halfColor = (red | alpha) | blue;
    }
}

