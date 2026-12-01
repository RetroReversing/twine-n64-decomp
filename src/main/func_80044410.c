#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
s32 freeHeapBlock(s32, s32);
extern s32 gAssetSlotHeader;
extern s32 gAssetSlotEntries;
extern s32 gAssetSlotEntryCount;
extern u32 D_80100914;
extern u8 D_80109A35;
typedef struct 
{
  s32 handle;
  u8 gap[0x42];
  u8 timer;
  u8 tail[5];
} TimerObject;
/* Ticks down timers of pooled objects; frees an object's heap block when its timer hits zero, optionally clamping long timers. */ void func_80044410(s8 clampLongTimers)
{
  volatile s32 padding[3];
  s32 poolOffset;
  u32 temp_v0_2;
  u32 index;
  u32 var_s3;
  u8 temp_v0;
  u8 temp_v1;
  TimerObject *obj;
  u32 count;
  TimerObject *objects;
  s32 innerOffset;
  if (D_80109A35 != 0)
  {
    u32 poolIndex;
    poolIndex = 0;
    if (D_80100914 != 0)
    {
      s32 clampMode = clampLongTimers;
      do
      {
        {
          poolOffset = poolIndex << 4;
          if ((*((s32 *) (((s8 *) (&gAssetSlotHeader)) + poolOffset))) != 0)
          {
            count = *((volatile u32 *) (poolOffset + ((u32) (&gAssetSlotEntryCount))));
            objects = *((TimerObject * volatile *) (poolOffset + ((u32) (&gAssetSlotEntries))));
            do
            {
              index = 0;
            }
            while (0);
            if (count != 0)
            {
              innerOffset = poolOffset;
              obj = objects;
              do
              {
                {
                  temp_v1 = *((volatile u8 *) (&obj->timer));
                  if (!(temp_v1 & 0x80))
                  {
                    temp_v0 = temp_v1 - 1;
                    if (temp_v1 != 0)
                    {
                      if (poolIndex)
                      {
                        *((volatile u8 *) (&obj->timer)) = temp_v0;
                        temp_v0_2 = temp_v0;
                      }
                      else
                      {
                        *((volatile u8 *) (&obj->timer)) = temp_v0;
                        temp_v0_2 = temp_v0;
                      }
                      if (temp_v0_2 == 0)
                      {
                        freeHeapBlock(obj->handle, 0x2E);
                        obj->handle = 0;
                      }
                      else
                        if (clampMode != 0)
                      {
                        if (temp_v0_2 >= 5U)
                        {
                          *((volatile u8 *) (&obj->timer)) = 0U;
                        }
                      }
                    }
                  }
                  index += 1;
                  obj++;
                }
              }
              while (index < (*((volatile u32 *) (innerOffset + ((u32) (&gAssetSlotEntryCount))))));
            }
          }
          poolIndex += 1;
        }
      }
      while (poolIndex < ((u32) D_80100914));
    }
  }
}


