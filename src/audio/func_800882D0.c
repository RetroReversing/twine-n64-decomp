#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
s32 setDataBankState4();
s32 osRecvMesg();
s32 osSendMesg();
extern char sDataBanks[], D_800E2CC0[], gDataBankAllocHandle[], gDataBankPlayCountdown[], D_800E3F30[];
extern s32 sDataBankMode;
extern s32 (*gDataBankFree)(s32);
/* Advances a data bank slot's state: state 1 releases it via gDataBankFree, state 2 waits on the queue, finishes loading and signals completion. */ void func_800882D0(s32 slot, s32 arg1) {
 u32 slotOffset = slot * 0x1228;
 switch (*(volatile unsigned char *)(D_800E2CC0 + slotOffset) & 0xff) {
 case 1:
  D_800E2CC0[slotOffset] = 0;
  if (!(sDataBankMode & 1)) { s32 value = *(volatile s32 *)(gDataBankAllocHandle + slotOffset); gDataBankFree((s32)value); }
  return;
 case 2:
  osRecvMesg(D_800E3F30, 0, 1);
  do {} while (0);
  setDataBankState4(sDataBanks + slotOffset);
  ((volatile char *)D_800E2CC0)[slotOffset] = 3;
  gDataBankPlayCountdown[slot * 0x1228] = 4;
  osSendMesg((char *)&sDataBankMode + 4, 0, 0);
 }
}


