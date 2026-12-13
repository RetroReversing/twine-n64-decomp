#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
#define MODEL (*(BeamModel **)(actor+0x68))
typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} BeamPoint;
typedef struct 
{
  BeamPoint *points;
  char pad[4];
  f32 height;
  u8 gap[0xA6];
  u8 type;
  s8 count;
} BeamModel;
typedef struct 
{
  s8 enabled;
  s8 end;
  s16 pad;
  s32 resource;
} BeamLink;
extern BeamLink gBeamLinks[];
extern f32 D_80112F98_unused;
extern s16 gActorTypeEntryTable[][4];
extern u32 *gDisplayListPtr;
extern u32 D_80107EA0;
extern u32 D_800B1D84;
extern s32 gCurGeometryModeSetup;
extern s32 gCurCombineSetup;
extern s32 D_8010D538;
extern char gRdpRenderStateSetupDL[];
extern char gRdpRenderModeDisplayLists[];
extern char *D_80117728;
extern f32 gActorYBias;
extern f32 D_80112F90;
extern f32 sObjectMatrixF_r0c1;
extern f32 sObjectMatrixF_r0c2;
extern f32 sObjectMatrixF_e2;
extern f32 sObjectCachedMatrixElem_0x1C;
extern f32 sObjectCachedMatrixElem_0x20;
extern u8 gDefaultModelFlags;
extern f32 func_80082A70(f32, f32);
extern f32 func_80046140(f32, f32);
extern f32 func_8008292C(f32);
extern f32 func_80082968(f32);
extern void buildRotationYTranslationMatrix(void *, f32, f32, f32, f32);
extern void func_800A37C0(void *, s32);
extern void buildModelDisplayList(void *);
extern u8 *getLoadedAssetSlotEntry(s32, s32);
inline static int inline_fn(s32 arg0, s32 arg1)
{
  return arg0 < arg1;
}

/* Draws a chain of beam segments for an actor: builds points from its model, then emits a scaled/rotated matrix and display list per linked segment. */ void func_8000C34C(char *actor, char *camera)
{
  BeamPoint points[49];
  volatile BeamPoint *p;
  BeamPoint *end;
  volatile BeamPoint *out;
  BeamLink *link;
  s32 pointOffset;
  s32 linkOffset;
  char *base;
  register BeamModel *model;
  f32 h;
  f32 sn;
  f32 cs;
  f32 angle;
  f32 yaw;
  f32 dx;
  f32 dz;
  f32 scale;
  f32 x;
  f32 y;
  f32 z;
  f32 m0;
  f32 m1;
  f32 m2;
  f32 m3;
  f32 m4;
  f32 m5;
  f32 *matrix;
  s32 count;
  s32 i;
  short mode;
  register u32 *cmd;
  u32 used;
  u32 address;
  u8 *resource;
  u32 *modeCmd;
  u32 *stateCmd;
  u32 *displayCmd;
  char *view = camera;
  model = MODEL;
  if (gActorTypeEntryTable[model->type][0] == 0)
  {
    count = model->count;
    mode = 15;
    if (!(((*((u32 *) ((*((char **) (actor + 0x20))) + 0x58))) >> 2) & 0x200))
    {
      mode = 14;
      if (gCurGeometryModeSetup != mode)
      {
        modeCmd = gDisplayListPtr;
        gCurGeometryModeSetup = mode;
        gDisplayListPtr = modeCmd + 2;
        modeCmd[0] = 0xDE000000;
        modeCmd[1] = (u32) gRdpRenderStateSetupDL;
      }
      h = MODEL->height;
    }
    else
    {
      if (gCurGeometryModeSetup != ((int) mode))
      {
        modeCmd = gDisplayListPtr;
        gCurGeometryModeSetup = mode;
        gDisplayListPtr = modeCmd + 2;
        modeCmd[0] = 0xDE000000;
        modeCmd[1] = (u32) gRdpRenderModeDisplayLists;
      }
      h = MODEL->height + 0.01f;
    }
    if (gCurCombineSetup != 7)
    {
      stateCmd = gDisplayListPtr;
      gCurCombineSetup = 7;
      gDisplayListPtr = stateCmd + 2;
      stateCmd[0] = 0xFCFF97FF;
      stateCmd[1] = 0xFFFDFE38;
    }
    if (view)
    {
      angle = func_80082A70((*((f32 *) (actor + 0x24))) - (*((f32 *) (view + 4))), (*((f32 *) (actor + 0x2C))) - (*((f32 *) (view + 0xC))));
      sn = func_8008292C(angle);
      cs = func_80082968(angle);
    }
    else
    {
      sn = 1.0f;
      cs = 0.0f;
    }
    i = 0;
    if (inline_fn(0, count))
    {
      f32 bias = gActorYBias;
      out = points;
      pointOffset = 0;
      do
      {
        x = (*((BeamPoint *) (pointOffset + ((s32) MODEL->points)))).x;
        out->y = h;
        out->x = x;
        out->z = (*((BeamPoint *) (pointOffset + ((s32) MODEL->points)))).z;
        model = MODEL;
        out->x += sn * (((*((BeamPoint *) (pointOffset + ((s32) model->points)))).y - bias) - model->height);
        model = MODEL;
        out->z += cs * (((*((BeamPoint *) (pointOffset + ((s32) model->points)))).y - bias) - model->height);
        pointOffset += 12;
        ++i;
        out++;
      }
      while (inline_fn(i, count));
    }
    i = 1;
    base = (char *) points;
    if (inline_fn(i, count))
    {
      f32 unit;
      matrix = &D_80112F90;
      unit = 64.0f;
      p = points + 1;
      linkOffset = 8;
      do
      {
        if ((*((s8 *) (((char *) gBeamLinks) + linkOffset))) == (-1))
        {
          goto advance;
        }
        link = (BeamLink *) (((char *) gBeamLinks) + linkOffset);
        resource = getLoadedAssetSlotEntry(link->resource, 0x2A);
        end = (BeamPoint *) (base + (link->end * 12));
        dx = end->x - p->x;
        dz = end->z - p->z;
        scale = func_80046140(dx, dz);
        yaw = func_80082A70(dx, dz);
        used = D_80107EA0;
        if (used >= D_800B1D84)
        {
          goto advance;
        }
        x = p->x * unit;
        y = p->y * unit;
        z = p->z * unit;
        {
          u32 pool = *((u32 *) (D_80117728 + 0x74C));
          D_80107EA0 = used + 1;
          D_8010D538 = pool + ((used + 1) << 6);
        }
        buildRotationYTranslationMatrix(matrix, x, y, z, yaw);
        m0 = (*matrix) * scale;
        m1 = sObjectMatrixF_r0c1 * scale;
        m2 = sObjectMatrixF_r0c2 * scale;
        m3 = sObjectMatrixF_e2 * scale;
        m4 = sObjectCachedMatrixElem_0x1C * scale;
        m5 = sObjectCachedMatrixElem_0x20 * scale;
        *matrix = m0;
        sObjectMatrixF_r0c1 = m1;
        sObjectMatrixF_r0c2 = m2;
        sObjectMatrixF_e2 = m3;
        sObjectCachedMatrixElem_0x1C = m4;
        sObjectCachedMatrixElem_0x20 = m5;
        func_800A37C0(matrix, D_8010D538);
        { u32 slot;
        cmd = gDisplayListPtr;
        slot = D_8010D538;
        gDisplayListPtr = cmd + 2;
        cmd[0] = 0xDA380003;
        cmd[1] = slot - 0x80000000u;
        }
        mode = (((*((u8 *) (actor + 0x82))) * 2) / 3) & 0xFF;
        cmd[2] = 0xFA000000;
        cmd[3] = mode;
        address = *((u32 *) resource);
        gDisplayListPtr = cmd + 4;
        if (!address)
        {
          buildModelDisplayList(resource);
          if ((*((u32 *) resource)) == 0)
          {
            goto advance;
          }
        }
        if (!(resource[0x46] & 0x80))
        {
          resource[0x46] = gDefaultModelFlags;
        }
        {
          u32 dl;
        displayCmd = gDisplayListPtr;
        displayCmd[0] = 0xDE000000;
        dl = *((u32 *) resource);
        gDisplayListPtr = displayCmd + 2;
        displayCmd[1] = dl;
        }
        advance:
        ++p;

        i += 1;
        linkOffset += 8;
      }
      while (inline_fn(i, count));
    }
  }
}



