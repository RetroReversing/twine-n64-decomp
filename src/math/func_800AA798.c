#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
s32 cordicAtanVectoring(u64,u64,f64 *);
u64 f64ToFixed60(f64);
extern f64 kAtanTinyThreshold,kAtanRangeThreshold,kAtanFixed60Scale,kAtanSmallFixed60Scale;
/* Arctangent of x: CORDIC vectoring on a range-reduced fixed-point ratio, then sign restored. */
f64 func_800AA798(f64 x) {
 f64 angle; s32 sign; u64 fixedX,fixedY; f64 threshold;
 if(x<0.0){x=-x;sign=-1;}else sign=1;
 threshold = kAtanTinyThreshold;
 if(threshold<x){
 f64 ratio = kAtanRangeThreshold;
 if(x>=ratio){ fixedY=0x1000000000000000ULL; ratio /= x; threshold = kAtanFixed60Scale; fixedX=f64ToFixed60(ratio * threshold); }
 else {fixedX=0x1000000000000000ULL;fixedY=f64ToFixed60(x*kAtanSmallFixed60Scale);}
 cordicAtanVectoring(fixedX,fixedY,&angle);
 }else angle=x;
 { f64 result = angle; if(sign<0) result=-result; return result; }
}
