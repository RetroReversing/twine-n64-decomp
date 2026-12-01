#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
typedef struct 
{
  u8 pad0[0x82];
  u8 state;
  u8 pad83[5];
  s32 flags;
} Obj7C120;
typedef struct 
{
  u8 pad0[0x6C];
  Obj7C120 *obj;
} Ent7C120;
extern f32 gSightRangeTable[];
extern s16 gSightRangeIndex;
s8 isTargetWithinReach(Ent7C120 *, s32, f32);
/* Computes the sight range from the global table and the actor's state/flags (reduced when not in states 9-11), then calls the sight check with it. */ s8 func_8007C120(Ent7C120 *entity, s32 target, f32 rangeMod)
{
  Obj7C120 *obj = entity->obj;
  f32 scale;
  if (((obj->state == 9) || (obj->state == 10)) || (obj->state == 11))
  {
    scale = gSightRangeTable[gSightRangeIndex];
    scale *= rangeMod;
  }
  else
  {
    s32 idx;
    f32 f;
    if (obj->flags & 0x40000000)
    {
      idx = gSightRangeIndex;
      f = 0.95f;
    }
    else
      if (obj->flags & 0x20000000)
    {
      idx = gSightRangeIndex;
      f = 0.75f;
    }
    else
    {
 do { idx = gSightRangeIndex; f = 0.25f; } while (0);
    }
    scale = gSightRangeTable[idx];
    scale *= f;
    scale *= rangeMod;
  }
  if (scale)
  {
    return isTargetWithinReach(entity, target, scale);
  }
  else
  {
    return isTargetWithinReach(entity, target, scale);
  }
}

