#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
f32 sqrtf32(f32 x) ;
                      
                                        
                  
 

extern u8 sDataBankInitialised, sDataBankSlotState;
extern s32 sDataBankSlots;
s32 isSlotActiveById(s32 id) ;
          
                      
                                    
              
                   
            
                                                                                                    
                          
                           
             
                
                             
                        
                   
      
                                                                             
     
             
 

extern s32 spawnKindActor(void *, void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern void *gCutscene;
void spawnObjectEffect(s32 arg0, s32 arg1, s32 arg2, s32 arg3) ;
                                                                 
                                                               
                                                                              
                                                                                                 
 

extern void emitScissorFromWindow(void *);
extern void appendProjectionViewportCommands(void);
extern s32 gCurCombineSetup, gCurrentFogColorMode, gCurGeometryModeSetup, gRenderMode;
extern u32 *gDisplayListPtr, *sDisplayListCursor;
extern u8 *sRenderState;
/* Emits the window scissor, resets cached render state, and terminates the main display list while chaining the second list to the address stored in the render state. */ void func_80037BDC(void *window) {
    u32 *head, *list, address;
    u8 *renderState;
    emitScissorFromWindow(window);
    if (gRenderMode != 0) {
        gRenderMode = 0;
        appendProjectionViewportCommands();
    }
    head = gDisplayListPtr;
    list = sDisplayListCursor;
    renderState = sRenderState;
    head[0] = 0xDF000000;
    head[1] = 0;
    list[0] = 0xDE000000;
    address = *(u32 *)(renderState + 0x1658);
    gCurCombineSetup = -1;
    gCurGeometryModeSetup = -1;
    gRenderMode = -1;
    gCurrentFogColorMode = -1;
    gDisplayListPtr = head + 2;
    sDisplayListCursor = list + 2;
    list[1] = address;
}
