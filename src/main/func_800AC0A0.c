#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
typedef struct { u8 active; u8 pad[7]; f64 time; u32 now; u32 prev; u8 rest[0x50]; } E8B1C0;
extern E8B1C0 *gAudioVoiceTable; extern u16 sAudioVoiceCount;
void latchAudioVoiceTimes(void) ;                                                                                                                                                         
s32 ctypeToUpper(s32);
u8 *func_800AB9B0(u8 *arg0) ;                                                                        
typedef union { f64 d; u32 w[2]; } Bits;
/* frexp: splits value into a mantissa in [0.5, 1) and a power-of-two exponent stored in the e out-parameter. */ f64 func_800AC0A0(f64 value, s32 *e) { u32 *p = (u32 *)&value; if (value==0.0) {*e=0; return 0.0;} *e=((*p>>20)&0x7ff)-0x3fe; *p=(*p&0x800fffff)|0x3fe00000; return value; }
extern u8 gDemoRecordingActive;
void setSaveSlotEntryParams(s32,s32,s32);
void setSaveSlotEntryPercent(s32 a,s32 b,s32 c) ;                                                                                     

