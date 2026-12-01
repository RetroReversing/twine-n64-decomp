#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
extern s16 sCacheNextSlot, sCacheLastSlot, sCacheBlockIds[6];
extern s16 D_800D94F8, D_800D94FA, sStreamSlotIds[8];
extern s16 sLargeCacheNextSlot, sLargeCacheLastSlot;
extern s32 sLargeCacheBlockIds[6];

static __inline__ void fill_s16(s16 value, u32 i, s16 *out, u32 count, s16 *read, s16 *write) {
    *read = 0;
    *write = 0;
    do { *out++ = value; ++i; } while (i < count);
}
static __inline__ void fill_s32(s32 value, u32 i, s32 *out, u32 count, s16 *read, s16 *write) {
    *read = 0;
    *write = 0;
    do { *out++ = value; ++i; } while (i < count);
}
void initResourceCaches(void) ;
                                                                             
                                                                     
                                                                                                
 
typedef struct { u8 pad[0x2D]; u8 flag2D; u8 pad2E; u8 flag2F; } MenuState;
extern MenuState *gSaveMenuState;
extern u8 gMenuAnyController, sOptionCursorIndex, sOptionEntryTable[];
extern char D_800D2864[];
void updateHelpPageText(void);
void formatTextEntry(void *, s32, ...);
s32 findEntryPayload(s32, s32);
char *lookupDataEntry(s32);
void refreshOptionEntryLabels(void) ;
                                                                         
                           
                       
     
                  
                   
                     
                                   
                                   
                             
                                   
                                    
                                               
                            
                                                  
                                               
                                                         
     
 
extern u8 gDemoRecordingActive;
void setSaveSlotEntryParams(u8, u16, u8);
/* Unless a demo is recording, converts percent (0-100) to 0-255 (percent*255/100 via multiply-high) and forwards it to setSaveSlotEntryParams. */ void func_80082834(char slot, s32 param, s32 percent) {
    if (!gDemoRecordingActive) {
        s32 reciprocal100 = 0x51EB851F;
        s32 scaled = percent * 255;
        union { long long value; struct { s32 high; u32 low; } words; } product;
        product.value = (long long)scaled * reciprocal100;
        setSaveSlotEntryParams(slot, param, (product.words.high >> 5) - (scaled >> 31));
    }
}

