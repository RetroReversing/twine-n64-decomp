#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
extern u8 gInputBindingTables[];
s32 func_800819EC(s32 arg0, s32 arg1) ;
                            
                                   
                                
                                  
                       
                     
                                                                 
                                
                          
                             
                               
                         
         
     
                              
     
                           
                         
                     
                           
                                   
                     
         
                                                               
     
 

typedef struct { s32 pad[2]; s32 id; } Group44D;
extern Group44D *gTrackMarkerParents;
extern void loadTrackDependencies(s16);
extern void loadTrackAssetSlot(s32, s16, s32);
void loadTrackIdList(s16 *arg0) ;
                      
                     
            
                   
                      
                                          
                                            
                          
                                             
                              
     
 

typedef struct { s32 x, y, z; } Vec642;
extern Vec642 gTrackMarkerPosTable[], gTrackMarkerRotTable[];
extern s32 gTrackMarkerCount;
extern s8 gTrackMarkerGroup[];
void addTrackMarker(Vec642 *arg0, Vec642 *arg1, s8 arg2) ;
                                                    
                                                    
                                                
                        
 

typedef struct { f32 x, y, z; } Vec77;
typedef struct { f32 x, y, z; u16 flags; u8 pad[0x2a]; f32 height; } Floor77;
typedef struct { u8 pad[0x20]; s32 id; Vec77 pos; u8 pad30[0x38]; Floor77 *floor; } Obj77;
typedef struct { Vec77 pos; s32 pad; } Output77;
extern s8 findGroundBelowPoint(s32, Vec77 *, Output77 *, Output77 *, f32, s32, s32, s32);
/* Probes downward from the object's position for the floor; on a hit, flags the floor and places the object at the hit height plus its floor offset. */
void func_80077C00(Obj77 *obj) {
    s32 id = obj->id;
    Output77 hit, other;
    Vec77 pos = obj->pos;
    Vec77 *input = &pos;
    f32 y = pos.y + 1.0f;
    f32 depth = 25.0f;
    Output77 *first = &hit;
    Output77 *second = &other;
    pos.y = y;
    if (findGroundBelowPoint(id, input, first, second, depth, 0, 0, 0)) {
        obj->floor->flags |= 8;
        obj->pos.y = hit.pos.y + obj->floor->height;
        obj->floor->z = hit.pos.y;
    }
}

