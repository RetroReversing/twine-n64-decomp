#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
s32 applyFogColorMode();
extern u8 gPresetColorG;
extern u8 D_80100774;
extern u8 gFogRangeStart;
extern u8 gFogEnd;
extern u8 gEnvColorG;
extern u8 gEnvColorB;
extern u8 gFogRangeStart;
extern u8 D_80100774;
extern u8 gSceneFogColorR;
extern u8 gSceneBaseColorG;
extern u8 gSceneFogColorB;
extern u8 gEnvColorR;
extern u8 gEnvColorG;
extern u8 gEnvColorB;
extern u8 gSceneFogColorR;
extern u8 gSceneBaseColorG;
extern u8 gSceneFogColorB;
extern u8 gFogScaleLevel;
extern u8 gFogFadeStart;
extern u8 gFogEndLevel;
extern u8 gLightColorR;
extern u8 gFogScaleLevel;
extern u8 gFogFadeStart;
extern u8 gFogEndLevel;
extern u8 gLightColorG;
extern u8 gLightColorB;
extern u8 gFogColorR;
extern u8 gFogColorG;
extern u8 gFogColorB;
extern u8 gBaseColorR;
extern u8 gBaseColorB;
extern u8 gBaseColorG;
extern u8 gPresetColorR;
extern u8 gFogPresetColorR;
extern u8 gFogPresetColorG;
extern void *gRequestedFogColorMode;
extern u8 gPresetColorB;
extern u8 gFogPresetColorB;
extern void *sDisplayListCursor;
inline static int inline_fn(s32 arg0, int arg1)
{
  return (arg0 + arg1) << 16;
}

inline static char *inline_fn2(void *arg0)
{
  return ((char *) arg0) + 0x145;
}

inline static int inline_fn23(s32 arg0, s32 arg1, int arg2, s32 arg3, int arg4, s32 arg5, short arg6, int arg7, unsigned short arg8)
{
  return inline_fn(arg0, ((arg1 << arg2) - arg3) * arg4) | ((((arg5 - (arg6 << 4)) * arg7) + arg8) & 0xFFFF);
}

/* Picks the scene's color/fog settings by mode flags and emits the fog color, fog range and environment color display list commands. */ volatile unsigned short func_800349B4(void *arg0)
{
  register unsigned int temp_v1;
  s32 var_s1;
  s32 var_s2;
  s32 averageR;
  s32 averageG;
  s32 averageB;
  s32 fogScale;
  short fogStart;
  s32 __repair_phase_fogStart;
  unsigned char fogEnd;
  u8 fogR;
  u8 fogG;
  u8 fogB;
  void *temp_a0;
  s32 var_s3;
  void *temp_a3;
  var_s2 = 0;
  var_s1 = 0;
  var_s3 = 0;
  if ((*((s32 *) (((char *) arg0) + 0x100))) & 1)
  {
    *((u8 *) inline_fn2(arg0)) = 0U;
    *((u8 *) (((char *) arg0) + 0x144)) = 0U;
    *((u8 *) (((char *) arg0) + 0x143)) = 0U;
    *((u8 *) (((char *) arg0) + 0x146)) = 0xFFU;
    applyFogColorMode(arg0, gRequestedFogColorMode);
  }
  if ((*((s32 *) (((char *) arg0) + 0x100))) & 4)
  {
    *((u8 *) (((char *) arg0) + 0x143)) = (u8) gPresetColorR;
    if (1)
    {
    }
    *((u8 *) (((char *) arg0) + 0x144)) = (u8) gPresetColorG;
    *((u8 *) inline_fn2(arg0)) = (u8) gPresetColorB;
    *((u8 *) (((char *) arg0) + 0x146)) = 0xFFU;
    applyFogColorMode(arg0, gRequestedFogColorMode);
  }
  if ((*((s32 *) (((char *) arg0) + 0x100))) & 2)
  {
    *((u8 *) (((char *) arg0) + 0x143)) = (u8) gFogPresetColorR;
    *((u8 *) (((char *) arg0) + 0x144)) = (u8) gFogPresetColorG;
    *((u8 *) inline_fn2(arg0)) = (u8) gFogPresetColorB;
    *((u8 *) (((char *) arg0) + 0x146)) = 0xFFU;
    applyFogColorMode(arg0, (void *) 2);
  }
  temp_a3 = sDisplayListCursor;
  sDisplayListCursor = temp_a3 + 8;
  *((s32 *) (((char *) temp_a3) + 0)) = 0xFB000000;
  *((s32 *) (((char *) temp_a3) + 4)) = (s32) (((((*((u8 *) (((char *) arg0) + 0x143))) << 0x18) | ((*((u8 *) (((char *) arg0) + 0x144))) << 0x10)) | ((*((u8 *) (((char *) arg0) + 0x145))) << 8)) | (*((u8 *) (((char *) arg0) + 0x146))));
  temp_v1 = *((s32 *) (((char *) arg0) + 0x100));
  if (temp_v1 & 2)
  {
    var_s2 = 0;
    averageR = gLightColorR;
    averageG = gLightColorG;
    averageB = gLightColorB;
    *((s32 *) (((char *) temp_a3) + 8)) = 0xDB080000;
    var_s1 = ((averageR + averageG) + averageB) / 3;
    sDisplayListCursor = temp_a3 + 0x10;
    *((s32 *) (((char *) temp_a3) + 0xC)) = (s32) (((gFogFadeStart + 0x7530) << 0x10) | ((gFogEndLevel - 0x7530) & 0xFFFF));
  }
  else
    if (temp_v1 & 4)
  {
    s32 __repair_branch_fogScale_0;
    var_s2 = 0;
    *((s32 *) (((char *) temp_a3) + 8)) = 0xDB080000;
    var_s1 = 0;
    __repair_branch_fogScale_0 = gFogScaleLevel;
    fogStart = gFogFadeStart;
    fogEnd = gFogEndLevel;
    *((s32 *) (((char *) temp_a3) + 0xC)) = (s32) (((fogStart + (((((unsigned char) __repair_branch_fogScale_0) << 4) - __repair_branch_fogScale_0) * 8)) << 16) | ((((-((__repair_branch_fogScale_0 << 4) - __repair_branch_fogScale_0)) * 8) + fogEnd) & 0xFFFF));
    fogR = gFogColorR;
    fogG = gFogColorG;
    fogB = gFogColorB;
    sDisplayListCursor = temp_a3 + 0x10;
    gBaseColorR = fogR;
    gBaseColorG = fogG;
    gBaseColorB = fogB;
    var_s3 = 0x40;
  }
  else
  {
    if (temp_v1 & 1)
    {
      s32 __repair_branch_fogScale_1;
      var_s2 = gLightColorR;
      var_s1 = gLightColorG;
      var_s3 = gLightColorB;
      *((s32 *) (((char *) temp_a3) + 8)) = 0xDB080000;
      __repair_branch_fogScale_1 = gFogScaleLevel;
      __repair_phase_fogStart = gFogFadeStart;
      fogEnd = gFogEndLevel;
      *((s32 *) (((char *) temp_a3) + 0xC)) = (s32) inline_fn23(__repair_phase_fogStart, __repair_branch_fogScale_1, 4, __repair_branch_fogScale_1, 8, __repair_branch_fogScale_1, __repair_branch_fogScale_1, 8, fogEnd);
      fogR = gFogColorR;
      fogG = gFogColorG;
      fogB = gFogColorB;
      sDisplayListCursor = temp_a3 + 0x10;
      gBaseColorR = fogR;
      gBaseColorG = fogG;
      gBaseColorB = fogB;
    }
    if ((*((s32 *) (((char *) arg0) - (-0x100)))) & 8)
    {
      s32 __repair_branch_fogScale_2;
      char *cursor;
      var_s2 = gEnvColorR;
      var_s1 = gEnvColorG;
      var_s3 = gEnvColorB;
      cursor = sDisplayListCursor;
      *((s32 *) (cursor + 0)) = 0xDB080000;
      __repair_branch_fogScale_2 = D_80100774;
      fogStart = gFogRangeStart;
      fogEnd = gFogEnd;
      *((s32 *) (cursor + 4)) = (s32) inline_fn23(fogStart, __repair_branch_fogScale_2, 4, __repair_branch_fogScale_2, 8, __repair_branch_fogScale_2, __repair_branch_fogScale_2, 8, fogEnd);
      gBaseColorR = gSceneFogColorR;
      sDisplayListCursor = cursor + 8;
      gBaseColorG = gSceneBaseColorG;
      gBaseColorB = gSceneFogColorB;
    }
  }
  temp_a0 = sDisplayListCursor;
  sDisplayListCursor = temp_a0 + 8;
  *((s32 *) (((char *) temp_a0) + 0)) = 0xF8000000;
  *((s32 *) (((char *) temp_a0) + 4)) = (s32) ((((var_s2 << 0x18) | ((var_s1 & 0xFF) << 0x10)) | (var_s3 << 8)) | ((unsigned short) 0xFF));
}


