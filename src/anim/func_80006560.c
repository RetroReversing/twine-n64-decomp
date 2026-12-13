#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
typedef struct { s16 f0; u8 pad[6]; } PrioritySlot;
extern PrioritySlot gShapeTable[];
extern s16 gShapeEntryTable;
/* Walks the 12-byte entry table (terminated by a negative shape index) and returns the position of the entry whose shape has the highest priority. */ s32 func_80006560(void) {
    s32 bestPosition = 0;
    s32 highestPriority = 0;
    s32 position = 0;
    if (gShapeEntryTable >= 0) {
        char *entryCursor = (char *)&gShapeEntryTable;
        s32 index = *(s16 *)entryCursor;
        do {
            s32 priority = gShapeTable[index].f0;
            entryCursor += 12;
            if (priority > highestPriority) {
                highestPriority = priority;
                bestPosition = position;
            }
            index = *(s16 *)entryCursor;
        } while (++position, index >= 0);
    }
    return bestPosition;
}

typedef struct { s32 address; u8 pad[21]; volatile u8 count; } IndexedList;
s32 getMenuEntry(IndexedList *list, s32 index) ;
                         
                               
                                                                
                                                                               
 

extern s32 func_80018364(s32, u16);
extern void *getFont(u32);
s32 getTextBlockHeight(s32 arg0, s32 arg1, s32 arg2) ;
                                          
                                 
                            
                         
             
                                              
                                                          
                                         
 

extern s32 gSoundRequestQueue[];
extern s32 gSoundRequestWriteIndex;
void enqueueSoundRequest(s32 arg0) ;
              
              
                  
                     
                                        
                       
                                  
            
                                    
                                 
                                   
                              
                              
                           
                                                   
     
 

