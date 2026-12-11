#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
extern u8 gInputBindingTables[];
s32 func_800819EC(s32 bank, s32 slot) ;
                             
                                            
                                         
                         
             
                     
                                                                               
                         
                              
                            
                               
                
                            
                               
         
     
                            
                     
                     
                 
                       
                                
                 
     
                                                              
 

extern void cordicSinCos(f64, f64 *, f64 *);
extern f64 D_800D6FE0, D_800D6FE8, D_800D6FF0, D_800D6FF8;

f64 func_800AB330(f64 x) ;
                     
                               
                          
          
                 
                          
                            
                                                          
              
                         
                  
 

extern char D_A00FFFFC[], D_A0400000[];
u32 osGetMemSize(void) ;
                       
                  
        
                                                               
                   
                                                    
                 
                 
                                                                                   
                  
                       
                  
                                                   
                       
                  
               
                          
                                                
                        
                               
               
 

extern f32 gSinCosTable[];
typedef struct { f32 v[9]; } Matrix3;
void func_800834B8(s16 *angle, Matrix3 *out) {
    s32 y = angle[1];
    s32 z = angle[2];
    f32 cy = gSinCosTable[y & 0xfff];
    f32 cz = gSinCosTable[z & 0xfff];
    f32 sz = gSinCosTable[(z - 0x400) & 0xfff];
    f32 m00 = cy * cz;
    f32 sy = gSinCosTable[(y - 0x400) & 0xfff];
    f32 m01 = -cy * sz;
    f32 m21 = sy * sz;
    f32 m20 = -cz * sy;
    out->v[5] = 0;
    out->v[2] = sy;
    out->v[3] = sz;
    out->v[4] = cz;
    out->v[8] = cy;
    out->v[0] = m00;
    out->v[7] = m21;
    out->v[1] = m01;
    out->v[6] = m20;
}

