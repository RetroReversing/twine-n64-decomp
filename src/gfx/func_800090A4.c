#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
s32 buildActorSkeletonMatrices();
s32 buildObjectMatrix(void *, f32);
s32 func_800084C0();
s32 func_80008598();
s32 cacheObjectTransform();
s32 setupRenderModeCombiner();
s32 trackFindNearestLight();
s32 drawActorBeamChain();
s32 appendProjectionViewportCommands();
s32 func_80038FA4();
s32 func_80039068();
s32 resolveBorderCollision();
s32 rotateVec3ByMat3();
s32 guPositionF(void *, f32, f32, f32, f32, f32, f32, f32);
extern char gRdpPipeSyncDL[];
extern u32 sMatrixPoolLimit;
extern u8 gActorEnvColorG;
extern u8 gActorPrimColorB;
extern u8 gPrimColorB;
extern u8 gActorPrimColorR_Alt;
extern u8 gActorPrimColorG_Alt;
extern u8 gActorEnvColorB;
extern u32 sMatrixPoolUsed;
extern u8 gActorEnvColorB_Alt;
extern u8 gActorPrimColorR_Alt2;
extern u8 gActorPrimColorG_Alt2;
extern u8 gActorEnvColorR;
extern u8 sPrimTintB;
extern u8 sPrimTintG;
extern s32 gCurGeometryModeSetup;
extern s32 gCurFogModeSetup;
extern u8 gActorEnvColorR_Alt;
extern u8 gActorEnvColorG_Alt;
extern s32 D_8010D538;
extern s32 gRenderMode;
extern f32 D_80112F90;
extern f32 sObjectMatrixF_e1;
extern f32 sObjectMatrixF_e2;
extern f32 sObjectMatrixF_r0c2;
extern f32 gObjCachedMatrixElem1;
extern f32 sObjectCachedMatrixElem_0x20;
extern u8 gBeamChainDrawCount;
extern u8 sPrimTintR;
extern s32 *D_80115328;
extern void *sRenderState;
typedef struct 
{
  unsigned char pad[88];
  int value;
} __repair_field_58;
typedef struct 
{
  int value;
} __repair_field_0;
inline static char *inline_fn(void *arg0)
{
  return ((char *) arg0) + 0x143;
}

inline static u32 inline_fn2(u32 arg0)
{
  return (u32) arg0;
}

inline static s32 inline_fn23(s32 arg0)
{
  return arg0 >> 8;
}

typedef struct { u32 w0; u32 w1; } Gfx;
/* Draws an actor with lighting: picks colour from the nearest light, sets up render mode and matrices, and emits its display list. */ void func_800090A4(u8 *arg0, void *arg1, s32 arg2, s8 arg3)
{
  u8 sp2A;
  u8 sp27;
  u8 sp2C;
  u8 sp2B;
  register u8 sp2E;
  u8 sp25;
  u8 sp29;
  u8 sp28;
  u8 sp2D;
  u8 sp26;
  u8 sp24;
  s32 *temp_t3_4;
  u8 sp21;
  u8 sp22;
  u8 sp23;
  u8 sp20;
  s32 *temp_a1_2;
  s32 *temp_a1_3;
  s32 *temp_t3;
  s32 *temp_t3_2;
  s32 *temp_t3_3;
  s32 *temp_v0_10;
  s32 *temp_v1_10;
  s32 *temp_v1_9;
  s32 *var_a0_2;
  s32 *var_a0_3;
  s32 *var_a0_4;
  s32 temp_a0_5;
  u16 temp_a1_5;
  s32 temp_a2;
  s32 temp_s1;
  s32 temp_s1_2;
  s32 temp_v0;
  s32 temp_v0_2;
  s32 temp_v0_3;
  s32 temp_v0_5;
  s32 temp_v0_6;
  unsigned long temp_v1_11;
  s32 temp_v1_3;
  s32 temp_v1_4;
  s32 temp_v1_5;
  int temp_v1_8;
  s32 var_s4;
  s32 var_v0_2;
  u32 temp_a0_6;
  u32 temp_v0_7;
  u32 temp_v0_8;
  u8 *temp_s0;
  u8 *var_a0;
  u8 temp_a0;
  u8 temp_a0_2;
  u8 temp_a0_3;
  u8 temp_a1;
  u8 temp_a2_2;
  register u8 temp_a2_3;
  u8 temp_t1;
  char temp_t1_2;
  u8 temp_v0_4;
  u8 temp_v0_9;
  u8 temp_v1;
  u8 temp_v1_2;
  u8 temp_v1_6;
  u8 temp_v1_7;
  s32 var_a1;
  int var_a2;
  u8 var_a3;
  s32 var_a3_2;
  u8 var_v0;
  u8 var_v1;
  void *temp_a1_4;
  void *temp_s4;
  void *temp_t2;
  void *temp_t2_2;
  temp_v0 = ((__repair_field_58 *) arg0)->value;
  temp_s4 = *((void **) (((char *) arg0) + 0x20));
  temp_s0 = *((u8 **) (((char *) arg0) + 0x18));
  temp_a2 = temp_v0 & arg2;
  if (temp_a2 == 0)
  {
    u8 temp_a1_arm;
    if (temp_v0 & 0x400)
    {
      trackFindNearestLight(arg0, &sp20, &sp21, &sp22);
      temp_v1 = *((u8 *) (((char *) arg0) + 0x7F));
      *((u8 *) (((char *) arg0) + 0x7F)) = (u8) (temp_v1 + ((sp20 >> 1) - (temp_v1 >> 1)));
      temp_v1_2 = *((u8 *) (((char *) arg0) + 0x80));
      temp_a1_arm = *((u8 *) (((char *) arg0) + 0x81));
      *((u8 *) (((char *) arg0) + 0x80)) = (u8) (temp_v1_2 + ((sp21 >> 1) - (temp_v1_2 >> 1)));
      ((__repair_field_58 *) arg0)->value &= ~4;
      *((u8 *) (((char *) arg0) + 0x81)) = (u8) (temp_a1_arm + ((sp22 >> 1) - (temp_a1_arm >> 1)));
    }
  }
  else
  {
    resolveBorderCollision(arg1, arg0);
    temp_s1 = *((s32 *) (((char *) arg0) + 0x70));
    setupRenderModeCombiner(arg1, *((u8 *) (((char *) arg0) + 0x7E)), arg3);
    temp_v1_3 = ((__repair_field_58 *) arg0)->value;
    if (temp_v1_3 & 0x400)
    {
      if (temp_v1_3 & 0x1000)
      {
        if (gRenderMode != 1)
        {
          gRenderMode = 1;
          func_80038FA4(arg1);
        }
      }
      else
        if (gRenderMode)
      {
        gRenderMode = 0;
        appendProjectionViewportCommands();
      }
      temp_v1_4 = *((s32 *) (((char *) arg1) + 0x100));
      if (temp_v1_4 & 2)
      {
        {
          if (((__repair_field_58 *) arg0)->value & 0x2000)
          {
            temp_v0_2 = trackFindNearestLight(arg0, &sp23, &sp24, &sp25);
                        temp_a0 = *((u8 *) (((char *) arg0) + 0x7F));
            temp_a2_2 = *((u8 *) (((char *) arg0) + 0x81));
            *((u8 *) (((char *) arg0) + 0x7F)) = (u8) (temp_a0 + ((sp23 >> 1) - (temp_a0 >> 1)));
            temp_a0_2 = *((u8 *) (((char *) arg0) + 0x80));
            *((u8 *) (((char *) arg0) + 0x80)) = (u8) (temp_a0_2 + ((sp24 >> 1) - (temp_a0_2 >> 1)));
            *((u8 *) (((char *) arg0) + 0x81)) = (u8) (temp_a2_2 + ((sp25 >> 1) - (temp_a2_2 >> 1)));
            { Gfx *g1 = (Gfx *) D_80115328; D_80115328 = (s32 *) (g1 + 1); g1->w0 = 0xFA000000; g1->w1 = (s32) ((((gActorPrimColorR_Alt << 0x18) | (gActorPrimColorG_Alt << 0x10)) | (gPrimColorB << 8)) | (*((u8 *) (((char *) arg0) + 0x82)))); }
            { Gfx *g2 = (Gfx *) D_80115328; D_80115328 = (s32 *) (g2 + 1); g2->w0 = 0xFB000000; g2->w1 = (s32) ((((gActorEnvColorR << 0x18) | (gActorEnvColorG_Alt << 0x10)) | (gActorEnvColorB << 8)) | 0xFF); }
            buildActorSkeletonMatrices(arg0, arg1, 0, 0, 0, arg3);
            temp_a1_2 = D_80115328;
            D_80115328 = temp_a1_2 + 2;
            ((__repair_field_0 *) temp_a1_2)->value = 0xFB000000;
            *((s32 *) (((char *) temp_a1_2) + 4)) = (s32) (((((*((u8 *) (((char *) arg1) + 0x143))) << 0x18) | ((*((u8 *) (((char *) arg1) + 0x144))) << 0x10)) | ((*((u8 *) (((char *) arg1) + 0x145))) << 8)) | 0xFF);
            if ((arg3 == 0) && ((*((u8 *) (((char *) arg0) + 0x82))) == 0xFF))
            {
              if (gBeamChainDrawCount < 0xAU) { gBeamChainDrawCount++; drawActorBeamChain(arg0, temp_v0_2, arg1, sp23, sp24, sp25); }
            }
          }
        }
      }
      else
      {
        {
          if (temp_v1_4 & 4)
          {
            if (((__repair_field_58 *) arg0)->value & 0x2000)
            {
              temp_v0_3 = trackFindNearestLight(arg0, &sp26, &sp27, &sp28);
              temp_a0_3 = *((u8 *) (0x7F + ((char *) arg0)));
              temp_a2_3 = *((u8 *) (((char *) arg0) + 0x81));
              *((u8 *) (((char *) arg0) + 0x7F)) = (u8) (temp_a0_3 + ((sp26 >> 1) - (temp_a0_3 >> 1)));
              temp_a1 = *((u8 *) (((char *) arg0) + 0x80));
              *((u8 *) (((char *) arg0) + 0x80)) = (u8) (temp_a1 + ((sp27 >> 1) - (temp_a1 >> 1)));

              *((u8 *) (((char *) arg0) + 0x81)) = (u8) (temp_a2_3 + ((sp28 >> 1) - (temp_a2_3 >> 1)));
              { Gfx *g1 = (Gfx *) D_80115328; D_80115328 = (s32 *) (g1 + 1); g1->w0 = 0xFA000000; g1->w1 = (s32) ((((gActorPrimColorR_Alt2 << 0x18) | (gActorPrimColorG_Alt2 << 0x10)) | (gActorPrimColorB << 8)) | (*((u8 *) (((char *) arg0) + 0x82)))); }
              { Gfx *g2 = (Gfx *) D_80115328; D_80115328 = (s32 *) (g2 + 1); g2->w0 = 0xFB000000; g2->w1 = (s32) ((((gActorEnvColorR_Alt << 0x18) | (gActorEnvColorG << 0x10)) | (gActorEnvColorB_Alt << 8)) | 0xFF); }
              buildActorSkeletonMatrices(arg0, arg1, 0, 0, 0, (s32) arg3);
              temp_a1_3 = D_80115328;
              D_80115328 = temp_a1_3 + 2;
              ((__repair_field_0 *) temp_a1_3)->value = 0xFB000000;
              *((s32 *) (((char *) temp_a1_3) + 4)) = (s32) (((((*((u8 *) inline_fn(arg1))) << 0x18) | ((*((u8 *) (((char *) arg1) + 0x144))) << 0x10)) | ((*((u8 *) (((char *) arg1) + 0x145))) << 8)) | 0xFF);
              if ((arg3 == 0) && ((*((u8 *) (((char *) arg0) + 0x82))) == 0xFF))
              {
                if (gBeamChainDrawCount < 0xAU) { gBeamChainDrawCount++; drawActorBeamChain(arg0, temp_v0_3, arg1, sp26, sp27, sp28); }
              }
            }
          }
          else
          {
            temp_v1_5 = ((__repair_field_58 *) arg0)->value;
            if (temp_v1_5 & 0x2000)
            {
              if (temp_v1_5 & 0x1000)
              {
                temp_s1_2 = trackFindNearestLight(temp_s0, &sp29, &sp2A, &sp2B);
              }
              else
              {
                temp_s1_2 = trackFindNearestLight(arg0, &sp29, &sp2A, &sp2B);
              }
              temp_v1_6 = *((u8 *) (((char *) arg0) + 0x7F));
              *((u8 *) (((char *) arg0) + 0x7F)) = (u8) (temp_v1_6 + ((sp29 >> 1) - (temp_v1_6 >> 1)));
              temp_v1_7 = *((u8 *) (((char *) arg0) + 0x80));
              temp_t1 = *((u8 *) (((char *) arg0) + 0x81));
              *((u8 *) (((char *) arg0) + 0x80)) = (u8) (temp_v1_7 + ((sp2A >> 1) - (temp_v1_7 >> 1)));
              temp_t1_2 = temp_t1 + ((sp2B >> 1) - (temp_t1 >> 1));
              *((u8 *) (((char *) arg0) + 0x81)) = temp_t1_2;
              temp_t2 = *((void **) (((char *) temp_s4) + 0x20));
              { u32 col = (s32) (((((inline_fn2((*((u8 *) (((char *) arg0) + 0x7F))) * (*((u8 *) (((char *) temp_t2) + 0x64)))) >> 8) << 0x18) | ((inline_fn2((*((u8 *) (((char *) arg0) + 0x80))) * (*((u8 *) (((char *) temp_t2) + 0x65)))) >> 8) << 0x10)) | (((temp_t1_2 & 0xFF) * (*((u8 *) (((char *) temp_t2) + 0x66)))) & 0xFF00)));
                Gfx *gg = (Gfx *) D_80115328; D_80115328 = (s32 *) (gg + 1); gg->w0 = 0xFA000000; gg->w1 = col | (*((u8 *) (((char *) arg0) + 0x82))); }
              buildActorSkeletonMatrices(arg0, arg1, 0, 0, 0, (s32) arg3);
              if ((arg3 == 0) && (((u8) gBeamChainDrawCount) < 0xAU))
              {
                gBeamChainDrawCount += 1;
                temp_v0_4 = *((u8 *) (((char *) arg0) + 0x82));
                drawActorBeamChain(arg0, temp_s1_2, arg1, inline_fn2(sp29 * temp_v0_4) >> 8, inline_fn2(sp2A * temp_v0_4) >> 8, inline_fn2(sp2B * temp_v0_4) >> 8);
              }
            }
            else
            {
              temp_t2_2 = *((void **) (((char *) temp_s4) + 0x20));
              { u32 col = (s32) (((((((u32) ((*((u8 *) (((char *) arg0) + 0x7F))) * (*((u8 *) (((char *) temp_t2_2) + 0x64))))) >> 8) << 0x18) | ((((u32) ((*((u8 *) (((char *) arg0) + 0x80))) * (*((u8 *) (((char *) temp_t2_2) + 0x65))))) >> 8) << 0x10)) | (((*((u8 *) (((char *) arg0) + 0x81))) * (*((u8 *) (((char *) temp_t2_2) + 0x66)))) & 0xFF00)) | (((u8) (*((u8 *) (((char *) arg0) + 0x82)))) >> 1));
                Gfx *gg = (Gfx *) D_80115328; D_80115328 = (s32 *) (gg + 1); gg->w0 = 0xFA000000; gg->w1 = col; }
              buildActorSkeletonMatrices(arg0, arg1, 0, 0, 0, arg3);
            }
          }
        }
      }
      goto block_72;
    }
    if (temp_s1 != 0)
    {
      if (temp_v1_3 & 0x2000)
      {
        trackFindNearestLight(temp_s0, &sp2C, &sp2D, &sp2E);
        var_a2 = sp2C;
        var_a1 = sp2D;
        var_a3_2 = sp2E;
      }
      else
        if (temp_v1_3 & 0x10000)
      {
        var_a2 = *((u8 *) (((char *) arg0) + 0x7F));
        var_a1 = *((u8 *) (((char *) arg0) + 0x80));
        var_a3_2 = *((u8 *) (((char *) arg0) + 0x81));
      }
      else
      {
        temp_a1_4 = *((void **) (((char *) temp_s4) + 0x20));
        var_a2 = (u8) (((u32) ((*((u8 *) (((char *) arg0) + 0x7F))) * (*((u8 *) (((char *) temp_a1_4) + 0x64))))) >> 8);
        var_a1 = (u8) (((u32) ((*((u8 *) (((char *) arg0) + 0x80))) * (*((u8 *) (((char *) temp_a1_4) + 0x65))))) >> 8);
        var_a3_2 = (u8) (inline_fn2((*((u8 *) (((char *) arg0) + 0x81))) * (*((u8 *) (((char *) temp_a1_4) + 0x66)))) >> 8);
      }
      temp_v1_8 = *((s32 *) (((char *) arg1) + 0x100));
      temp_v1_8 = *((s32 *) (((char *) arg1) + 0x100));
      if (temp_v1_8 & 2)
      {
        temp_a1_5 = (var_a3_2 + (var_a1 + var_a2)) / 3;
        temp_a0_5 = temp_a1_5 * sPrimTintR;
        temp_v0_5 = temp_a1_5 * sPrimTintG;
        var_a0_2 = D_80115328;
          D_80115328 = var_a0_2 + 2;
          ((__repair_field_0 *) var_a0_2)->value = 0xFA000000;
          *((s32 *) (((char *) var_a0_2) + 4)) = (s32) ((((inline_fn23(temp_a0_5) << 0x18) | ((inline_fn23(temp_v0_5) & 0xFF) << 0x10)) | ((temp_a1_5 * sPrimTintB) & 0xFF00)) | (*((u8 *) (((char *) arg0) + 0x82))));
      }
      else
        if (temp_v1_8 & 1)
      {
        var_a0_3 = D_80115328;
        D_80115328 = var_a0_3 + 2;
        ((__repair_field_0 *) var_a0_3)->value = 0xFA000000;
        *((s32 *) (((char *) var_a0_3) + 4)) = (var_a2 << 0x18) | (var_a1 << 0x10) | (var_a3_2 << 8) | *((u8 *) (((char *) arg0) + 0x82));
      }
      else
        if (temp_v1_8 & 4)
      {
        var_a0_4 = D_80115328;
        D_80115328 = var_a0_4 + 2;
        ((__repair_field_0 *) var_a0_4)->value = 0xFA000000;
        var_v0_2 = (((var_a2 << 0x18) | (var_a1 << 0x10)) | (var_a3_2 << 8)) | 0x80;
        *((s32 *) (((char *) var_a0_4) + 4)) = var_v0_2;
      }
      {
        if (((__repair_field_58 *) arg0)->value & 0x1000)
        {
          if (gRenderMode != 1)
          {
            gRenderMode = 1;
            func_80038FA4(arg1);
          }
          temp_a0_6 = sMatrixPoolUsed;
          if (temp_a0_6 < sMatrixPoolLimit)
          {
            temp_v0_7 = temp_a0_6 + 1;
            sMatrixPoolUsed = temp_v0_7;
            D_8010D538 = (*((s32 *) (((char *) sRenderState) + 0x74C))) + (temp_v0_7 << 6);
            if (((__repair_field_58 *) arg0)->value & 0x8000)
            {
              buildObjectMatrix(arg0, 0.015625f);
              {
                f32 *scaleX = &sObjectMatrixF_r0c2;
                *scaleX *= *((f32 *) (((char *) arg0) + 0x54));
              }
              gObjCachedMatrixElem1 *= *((f32 *) (((char *) arg0) + 0x54));
              sObjectCachedMatrixElem_0x20 *= *((f32 *) (((char *) arg0) + 0x54));
            }
            else
            {
              buildObjectMatrix(arg0, *((f32 *) (((char *) arg0) + 0x54)));
            }
            if (((__repair_field_58 *) arg0)->value & 0x4000)
            {
              {
                f32 *matrixX = &D_80112F90;
                *matrixX = -(*matrixX);
              }
              sObjectMatrixF_e1 = -sObjectMatrixF_e1;
              sObjectMatrixF_e2 = -sObjectMatrixF_e2;
              if (gCurGeometryModeSetup != 0xB)
              {
                temp_v1_9 = D_80115328;
                gCurGeometryModeSetup = 0xB;
                D_80115328 = temp_v1_9 + 2;
                ((__repair_field_0 *) temp_v1_9)->value = 0xDE000000;
                *((s32 **) (((char *) temp_v1_9) + 4)) = gRdpPipeSyncDL;
              }
            }
            func_80008598(temp_s1);
            if (((__repair_field_58 *) arg0)->value & 0x4000)
            {
              { Gfx *g1 = (Gfx *) D_80115328; D_80115328 = (s32 *) (g1 + 1); g1->w0 = 0xD9FFFDFF; g1->w1 = 0; }
              { Gfx *g2 = (Gfx *) D_80115328; D_80115328 = (s32 *) (g2 + 1); g2->w0 = 0xD9FFFFFF; g2->w1 = 0x400; }
            }
            goto block_72;
          }
        }
        else
        {
          temp_a0_6 = sMatrixPoolUsed;
          if (temp_a0_6 < inline_fn2(sMatrixPoolLimit))
          {
            temp_v0_8 = temp_a0_6 + 1;
            D_8010D538 = (*((s32 *) (((char *) sRenderState) + 0x74C))) + (temp_v0_8 << 6);
            sMatrixPoolUsed = temp_v0_8;
            temp_v0_9 = *((u8 *) (((char *) arg0) + 0x7E));
            switch (temp_v0_9)
            {
              case 1:

              case 3:

              case 5:

              case 7:

              case 8:

              case 10:

              case 11:

              case 12:

              case 13:

              case 14:

              case 15:

              case 16:

              default:
                if (gRenderMode)
              {
                gRenderMode = 0;
                appendProjectionViewportCommands();
              }
                temp_v1_11 = ((__repair_field_58 *) arg0)->value;
                if (temp_v1_11 & 0x40000)
              {
                cacheObjectTransform(arg0);
              }
              else
                if ((arg3 << 0x18) != 0)
              {
                func_800084C0(arg0, temp_s4);
              }
              else
                if (temp_v1_11 & 0x8000)
              {
                buildObjectMatrix(arg0, 0.015625f);
                {
                  f32 *scaleX = &sObjectMatrixF_r0c2;
                  *scaleX *= *((f32 *) (((char *) arg0) + 0x54));
                }
                gObjCachedMatrixElem1 *= *((f32 *) (((char *) arg0) + 0x54));
                sObjectCachedMatrixElem_0x20 *= *((f32 *) (((char *) arg0) + 0x54));
              }
              else
              {
                buildObjectMatrix(arg0, *((f32 *) (((char *) arg0) + 0x54)));
              }
                break;

              case 2:

              case 4:

              case 6:

              case 9:
              { f32 sp30[3];
                if (gRenderMode != 2)
              {
                gRenderMode = 2;
                func_80039068(arg1);
              }
                sp30[0] = (*((f32 *) (((char *) arg0) + 0x24))) - (*((f32 *) (((char *) arg1) + 0x10)));
                sp30[1] = (*((f32 *) (((char *) arg0) + 0x28))) - (*((f32 *) (((char *) arg1) + 0x14)));
                sp30[2] = (*((f32 *) (((char *) arg0) + 0x2C))) - (*((f32 *) (((char *) arg1) + 0x18)));
                rotateVec3ByMat3(arg1 + 0xB8, sp30);
                guPositionF(&D_80112F90, 0, 0, (*((f32 *) (((char *) arg0) + 0x44))) * 0.087890625f, *((f32 *) (((char *) arg0) + 0x54)), sp30[0] * 64.0f, sp30[1] * 64.0f, sp30[2] * 64.0f);
              }
                break;

            }

            func_80008598(temp_s1);
            goto block_72;
          }
        }
      }
    }
    else
    {
      block_72:
      if (((*((u8 *) (((char *) arg0) + 0x7E))) == 8) && (((int) gCurFogModeSetup) != 1))
      {
        temp_v0_10 = D_80115328;
        gCurFogModeSetup = 1;
        D_80115328 = temp_v0_10 + 2;
        (*((__repair_field_0 *) temp_v0_10)).value = 0xE2001E01;
        *((s32 *) (((char *) temp_v0_10) + 4)) = 0;
      }

    }
  }
}



