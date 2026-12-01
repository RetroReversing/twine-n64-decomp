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
/* Builds a 3x3 rotation matrix from the Y and Z angles (12-bit units) using the sine/cosine table. */ void func_800834B8(s16 *angles, Matrix3 *matrix) {
    s32 yaw = angles[1];
    s32 roll = angles[2];
    f32 cosYaw = gSinCosTable[yaw & 0xfff];
    f32 cosRoll = gSinCosTable[roll & 0xfff];
    f32 sinRoll = gSinCosTable[(roll - 0x400) & 0xfff];
    f32 m00 = cosYaw * cosRoll;
    f32 sinYaw = gSinCosTable[(yaw - 0x400) & 0xfff];
    f32 m01 = -cosYaw * sinRoll;
    f32 m21 = sinYaw * sinRoll;
    f32 m20 = -cosRoll * sinYaw;
    matrix->v[5] = 0;
    matrix->v[2] = sinYaw;
    matrix->v[3] = sinRoll;
    matrix->v[4] = cosRoll;
    matrix->v[8] = cosYaw;
    matrix->v[0] = m00;
    matrix->v[7] = m21;
    matrix->v[1] = m01;
    matrix->v[6] = m20;
}
