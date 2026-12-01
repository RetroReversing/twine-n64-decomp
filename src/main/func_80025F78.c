#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
extern s32 gMenuSoundParams;
extern void *gSaveMenuState;
extern s32 sMenuDefaultSoundParams;
extern s32 sMenuItemParamTable;
#define F(p,t,o) (*(t *)((s8 *)(p)+(o)))
/* Stores the low-nibble state in a menu item's flags and updates its linked sound entry's params to match. */ void func_80025F78(void *menuItem, u16 state) {
 u16 flags; void *soundEntry;
 if (menuItem != NULL && (soundEntry=F(menuItem,void *,8), flags=F(menuItem,u16,0xC), flags &= 0xFFF0, flags |= state, F(menuItem,u16,0xC)=flags, soundEntry != NULL)) {
  if (!(state & 0xFFFF)) {
   if (flags & 0x80) { F(soundEntry,s32,0x10)=gMenuSoundParams; return; }
   F(soundEntry,s32,0x10)=sMenuDefaultSoundParams; return;
  }
  F(soundEntry,s32,0x10)=(*(&sMenuItemParamTable+(state&0xF)) & ~0xFF) | F(gSaveMenuState,u8,0x30);
 }
}

