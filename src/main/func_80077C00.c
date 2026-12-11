#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
extern u8 D_80115094[];
s32 func_800819EC(s32 arg0, s32 arg1) ;
                            
                          
                                
                                  
                       
                     
                                                                 
                                
                          
                             
                               
                         
         
     
                              
     
                           
                         
                     
                           
                                   
                     
         
                                                               
     
 

typedef struct { s32 pad[2]; s32 id; } Group44D;
extern Group44D *gTrackMarkerTable;
extern void loadTrackDependencies(s16);
extern void func_800426B8(s32, s16, s32);
void activateIdList(s16 *arg0) ;
                      
                     
            
                   
                      
                                          
                                          
                          
                                        
                              
     
 

typedef struct { s32 x, y, z; } Vec642;
extern Vec642 gTrackMarkerPosTable[], gTrackMarkerRotTable[];
extern s32 gTrackMarkerCount;
extern s8 gTrackMarkerGroup[];
void addTrackMarker(Vec642 *arg0, Vec642 *arg1, s8 arg2) ;
                                                    
                                                    
                                                
                        
 

typedef struct { f32 x, y, z; } Vec77;
typedef struct { f32 x, y, z; u16 flags; u8 pad[0x2a]; f32 height; } Floor77;
typedef struct { u8 pad[0x20]; s32 id; Vec77 pos; u8 pad30[0x38]; Floor77 *floor; } Obj77;
typedef struct { Vec77 pos; s32 pad; } Output77;
extern s8 func_8004C750(s32, Vec77 *, Output77 *, Output77 *, f32, s32, s32, s32);
void func_80077C00(Obj77 *arg0) {
    s32 id = arg0->id;
    Output77 hit, other;
    Vec77 pos = arg0->pos;
    Vec77 *input = &pos;
    f32 y = pos.y + 1.0f;
    f32 depth = 25.0f;
    Output77 *first = &hit;
    Output77 *second = &other;
    pos.y = y;
    if (func_8004C750(id, input, first, second, depth, 0, 0, 0)) {
        arg0->floor->flags |= 8;
        arg0->pos.y = hit.pos.y + arg0->floor->height;
        arg0->floor->z = hit.pos.y;
    }
}

