#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
extern f32 gSinCosTable[];
extern void (*gDataBankHandler)(void *, int);
f32 cosAngle(f32 angle) ;                                           
s32 isIdNonNegativeOrUnset(u32 *p) ;                                                            
void dataBankFree(void *p) ;                          
/* Sine of a 12-bit angle (4096 units per turn): cosine table lookup shifted by a quarter turn. */
f32 func_800829A0(f32 angle) { return gSinCosTable[((s32)angle - 0x400) & 0xFFF]; }

