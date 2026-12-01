#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((u8 *)(expr) + (offset)))
extern s16 sSceneGroupSearchKey;
extern s32 *sSceneGroupLookupResult;
extern s32 sLoadedSceneGroupCount;
extern s32 D_800F815C;
extern s32 compareSceneGroupKey(void *, void *);
extern s32 *binarySearchRecords(s16 *, s32 *, s32, s32, s32 (*)(void *, void *));
s32 findSceneGroupByKey(s16 arg0, u16 *arg1) ;
            
              
              
                                        
                                 
                 
                                                                                         
                                   
                       
                
            
                                          
                                       
     
               
 

extern s8 gDemoRecordingActive;
extern s32 gTimeAccumulator, D_80102CCC, gDemoFrame;
extern u16 gDemoButtons, gDemoStickX, gDemoSticks;
extern vu16 D_8010D436;

typedef struct {
    u16 field_0, field_2, field_4, field_6;
    s32 field_8, field_C;
} CaptureRecord;
extern CaptureRecord *gDemoInputRecords;

void func_80087A80(void) {
    s32 index = gDemoFrame;
    CaptureRecord *base = gDemoInputRecords;
    u16 field_0 = gDemoButtons;
    s32 field_8 = gTimeAccumulator;
    s32 field_C = D_80102CCC;
    u16 field_6;
    CaptureRecord *record = (CaptureRecord *)((index * 16) + (u32)base);

    *(volatile u16 *)&record->field_0 = field_0;
    *(volatile u16 *)&record->field_2 = gDemoStickX;
    *(volatile u16 *)&record->field_4 = gDemoSticks;
    field_6 = D_8010D436;
    gDemoFrame = ++index;
    *(volatile s32 *)&record->field_8 = field_8;
    *(volatile s32 *)&record->field_C = field_C;
    record->field_6 = field_6;
    if (index >= 0x384) {
        gDemoRecordingActive = 0;
    }
}

typedef struct { u8 pad[9]; u8 w; u8 pad2[2]; } E2A;
typedef struct { E2A *e; u8 pad[0x14]; u8 x18; u8 x19; u8 x1A; u8 x1B; u8 x1C; u8 x1D; u8 x1E; } T2A;

s32 menuRangeFitsLimit(T2A *t) ;
                  
          
            
          

                    
                 
     
                   
                 
                           
                 
     
            
                                   
                         
     
          
                      
                          
     
             
 

u64 func_800ABAE8(u64 numerator, u64 denominator);
u64 func_800ABBE4(u64 numerator, u64 denominator);

u64 func_800ABE20(u64 numerator, u64 denominator) ;
                                        
                                                     
     
                                                 
 

