#include "decompdecomp_sync_88bd61d1876deabb6287.h"
#line 1 "func.c"
typedef struct { s32 a[6]; } Arr6;
extern Arr6 gBlockSizeClasses;

/* Returns the entry at index from the block size class table (copied to a local first). */ s32 func_80034EAC(s32 index) {
    Arr6 classes = gBlockSizeClasses;
    return classes.a[index];
}

typedef struct Blk { struct Blk *prev; struct Blk *next; s32 size; } Blk;
extern Blk *gHeapFreeList;

void coalesceFreeBlocks(void) ;
               
               
        
                   
                                                      
                                           
                               
                                   
                                  
                                                    
                           
             
         
                     
 

