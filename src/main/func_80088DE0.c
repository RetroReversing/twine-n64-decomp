#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
extern s8 sDataBankInitialised; extern u8 sDataBankLoaded, D_800E2CC0[]; extern s32 sDataBankTable,sDataBankBuffers[],sDataBankMode,gAudioUpdateCallback; extern void (*gDataBankFree)(s32);
void func_800882D0(); void workerLockAcquire(void); void func_8009D278(); void workerLockRelease();
/* Shuts down the data bank system: waits until the bank slot scan settles, clears the initialised flag under the worker lock, then frees the loaded banks. */
void func_80088DE0(s32 slot,s32 expectedSlot) { s32 pass,bankIndex,slotOffset; s32 *bankPtr; for(pass=0;pass<2;pass++) {func_800882D0(pass,expectedSlot); expectedSlot=2;} again: slot=0; slotOffset=0; scan: if (D_800E2CC0[slotOffset]) goto checked; slot++; slotOffset+=0x1228; if(slot<2) goto scan; checked: if(slot!=expectedSlot) goto again; sDataBankInitialised=0; workerLockAcquire(); gAudioUpdateCallback=0; func_8009D278(); workerLockRelease(); if(sDataBankTable && sDataBankLoaded) gDataBankFree(sDataBankTable); if(sDataBankMode & 1) { bankPtr=sDataBankBuffers; for(bankIndex=0;bankIndex<2;bankIndex++) gDataBankFree(*bankPtr++); } }

