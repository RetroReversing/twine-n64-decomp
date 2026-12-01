#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
extern s32 evalMidiModulatorChain(s32, s32);
extern f64 libmAtan2(f64, f64);
extern void registerWorkerEntry(s32, void *, s32);
extern void (*gDataBankFree)(void);
s32 evalVoiceModulator(s32 x) ;                                                      
f32 atan2f32(f32 x, f32 y) ;                          
/* Registers a worker entry using a record whose first halfword is a size/count and payload starts at +4. */
void func_80092A28(s32 id, u16 *record) { registerWorkerEntry(id & 0xffff, record + 2, *record); }
void stream_call_prev_handler(void) ;                   

