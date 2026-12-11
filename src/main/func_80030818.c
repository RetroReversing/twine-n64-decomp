#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
typedef struct {
    s8 *text;
    s16 length;
} TextLine30818;
void func_80030818(TextLine30818 *out, s8 *start, u16 line) {
    u16 count = 0;
    s8 *end = start;
    if (start != 0) {
        do {
            s8 ch = *start;
            if (!ch) break;
            if (count == line) break;
            if (ch == '\n') count++;
            start++;
        } while (start != 0);
        end = start;
        if (end != 0) {
            do {
                s8 ch = *end;
                if (!ch || ((ch == '\n') | (ch == '\0'))) break;
                end++;
            } while (end != 0);
        }
    }
    out->text = start;
    out->length = end - start;
}

extern u8 gInputBindingTables[];
s32 func_800819EC(s32 player, s32 button) ;
                               
                                            
                                 
                      
             
              
               
                                                                         
                             
                                        
                
                                        
         
     
                             
                    
                               
                       
                               
                 
     
                                                      
 

typedef struct {
    u8 pad[0x1e];
    u16 scale, x, y, z;
    u16 pad26;
    union {
        u32 flags;
        u8 color;
    } state;
} Object22AD8;
extern Object22AD8 *D_800B7CF4;
extern u16 D_800E0EE0, D_800E0EE2, D_800E0EE4, D_800E0EE6;
extern s32 spawnTrackMarker(s32);
void updateTrackMarker(u8 index) ;
                     
                       
              
                          
                                                            
                                    
     
                     
                   
                   
                   
                             
               
                       
                        
               
               
                                              
                             
 

extern s32 gSaveSlotCount, gSaveExtraSlotCount;
extern s32 saveSlotKeyCheck(s32);
s32 areAllSaveSlotsValid(void) ;
              
                             
            
                                                            
                
                                     
     
          
                                      
            
                                                            
                
                                              
     
             
 

