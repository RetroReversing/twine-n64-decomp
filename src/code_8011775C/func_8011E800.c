#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
extern s32 gMenuItemGrid[9][4], gBonusEndDelayFrames, gMenuItemList[];
/* Resets the bonus end delay and zeroes the menu item list and menu item grid. */ void func_8011E800(void) {
 u16 i,j;
 gBonusEndDelayFrames=0;
 for(i=0;i<6;i++) gMenuItemList[i]=0;
 for(i=0;i<9;i++) for(j=0;j<4;j++) gMenuItemGrid[i][j]=0;
}
s32 getSaveSlotIndex(); s32 spawnCaptionMessage(); s32 lookupDataEntry(); s32 sprintf();
extern char gPlayerNameTable[], gNameAndTextFormat[]; extern s32 gCaptionMessageHandle;
void showPlayerCaptionMessage(s32 arg0) ;
                                
                                                                                  
                                                                    
                                                                                  
 

