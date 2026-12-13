#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
typedef struct {
    u32 *display;
    u32 base;
    u8 frame, frameCount, tick, delay;
    u16 stride;
} AnimationEntry;
extern u32 gTextureEntryCount;
extern AnimationEntry *gTextureEntryTable[];

void func_8003278C(void)
;
                   
                                   
                       
                     
                                                      
            
                                             
                                  
                                    
                                 
                               
                                        
                                                  
                                
                                       
                                        
                                     
                                                                             
             
                                       
                
                      
                            
     
 

extern void func_800081C4(s32);
extern void func_8001087C(void);
extern void pollControllersAndRunSaveCommand(void);
extern void func_8009D0DC(void);
extern s32 func_800A6790(void);
extern void osCreateMesgQueue(void *, void *, s32);
extern s32 osRecvMesg(void *, void *, s32);
extern void osSetEventMesg(s32, void *, void *);
extern void osViBlack(u8);
extern void osViSetYScale(f32);
extern volatile s8 gFrameSubmitEnabled;
extern s32 gStartupMesgBuf, gStartupMesgQueue;

/* Main game thread: waits for the first retrace event, sets up video (black screen, y-scale 1.0), runs init routines, then loops forever calling the per-frame update. */ void func_800004BC(void)
{
    osCreateMesgQueue(&gStartupMesgQueue, &gStartupMesgBuf, 1);
    osSetEventMesg(14, &gStartupMesgQueue, 0);
    osRecvMesg(&gStartupMesgQueue, 0, 1);
    gFrameSubmitEnabled = 1;
    func_800081C4(0);
    osViSetYScale(1.0f);
    osViBlack(1);
    func_8009D0DC();
    func_8001087C();
    do {} while (func_800A6790() != 0);
loop:
    pollControllersAndRunSaveCommand();
    goto loop;
}

