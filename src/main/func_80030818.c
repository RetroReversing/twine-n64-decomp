#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
typedef struct {
    s8 *text;
    s16 length;
} TextLine30818;
/* Finds the line with the given index in a NUL-terminated text buffer and writes its start pointer and length (excluding the newline) to span. */
void func_80030818(TextLine30818 *span, s8 *lineStart, u16 lineIndex) {
    u16 newlines = 0;
    s8 *lineEnd = lineStart;
    if (lineStart != 0) {
        do {
            s8 ch = *lineStart;
            if (!ch) break;
            if (newlines == lineIndex) break;
            if (ch == '\n') newlines++;
            lineStart++;
        } while (lineStart != 0);
        lineEnd = lineStart;
        if (lineEnd != 0) {
            do {
                s8 ch = *lineEnd;
                if (!ch || ((ch == '\n') | (ch == '\0'))) break;
                lineEnd++;
            } while (lineEnd != 0);
        }
    }
    span->text = lineStart;
    span->length = lineEnd - lineStart;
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
extern Object22AD8 *gTrackMarker;
extern u16 gTrackMarkerX, gTrackMarkerY, gTrackMarkerZ, gTrackMarkerColor;
extern s32 spawnTrackMarker(s32);
void updateTrackMarker(u8 index) ;
                     
                       
              
                            
                                                              
                                      
     
                       
                      
                      
                      
                             
               
                              
                        
               
               
                                              
                             
 

extern s32 gSaveSlotCount, gSaveExtraSlotCount;
extern s32 saveSlotKeyCheck(s32);
s32 areAllSaveSlotsValid(void) ;
              
                             
            
                                                            
                
                                     
     
          
                                      
            
                                                            
                
                                              
     
             
 

