#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
s32 __osSpDeviceBusy(void);
s32 osVirtualToPhysical(s32);
extern volatile s32 D_A4040000;
s32 __osSpRawStartDma(s32 direction, s32 spAddress, s32 dramAddress, s32 length) ;
                                 
                                      
                           
                                                                   
                                                                    
                                                     
                                 
             
 

s32 audioVoiceIsActive(s32);
unsigned int getVoiceBusyStub(void);
extern u8 gWorkerThreadActive;
extern s8 D_80112DC0;
extern u8 sVoiceCount;

s32 func_8009CDA4(void) {
    s32 i;
    s32 status = 0;
    s32 count;
    s32 result;
    s64 checkState;
    s64 *checkStatePtr = &checkState;
    if (gWorkerThreadActive == 0) goto done;
    D_80112DC0 = 1;
    if ((u8)getVoiceBusyStub() == 0) {
        if ((count = sVoiceCount) > 0) {
            i = 0;
            do {
                status |= audioVoiceIsActive(i);
                i++;
            } while (i < sVoiceCount);
        }
    } else {
        status = 1;
    }
clear:
    D_80112DC0 = 0;
done:
    return (u8)status == 0;
}

#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16; typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) 0
#endif
void cordicSinCos(f64, f64 *, f64 *); extern f64 D_800D6FE0,D_800D6FE8,D_800D6FF0,D_800D6FF8;
f64 func_800AB330(f64 arg0) ;                                                                                                                                                                                                                                                           

void initMenuSlot(s32, s16);
void resetSlotState(s32);
extern s16 D_800E1A80[];
extern s8 D_8010D434[], D_8010D436[], D_80115108[], D_8011510C[];
void resetMenuSlots(void) ;
              
                           
                
                
        
                  
                                
                          
                                                                         
                                                    
            
                 
                                           
                    
                    
                    
 

