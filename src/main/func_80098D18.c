#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
extern u8 sVoiceFreeListHead;
extern u8 gMaxSecondaryVoices;
extern u8 gMaxActiveVoices;
typedef struct { u8 previous; u8 next; u16 used; } SlotLinks;
typedef struct { u16 index; u16 pad; } IndexLink;
extern SlotLinks D_80102CE0[];
extern u8 D_8010957D[];
extern u16 D_80109B1C;
extern IndexLink D_8010A51A[];
extern u8 gActiveVoiceCount;
extern u8 gSecondaryVoiceCount;
extern char sSoundVoiceFlags[];
extern char D_8010D74C[];
extern char D_8010D752[];
extern u8 sVoiceKeepFlags[];
extern char sVoiceSoundId[];
extern u8 gVoiceActiveFlag[];
extern u8 sVoiceFreeListTail;
extern u8 sVoiceScanBusyFlag;
extern SlotLinks sVoiceFreeList[];
extern u8 sVoiceCount;

inline static int inline_fn(s32 arg0)
{
  return arg0 * 0x1A0;
}

/* Picks a voice slot for soundId: reuses the oldest matching voice when over the limit, else takes a free one; returns -1 on failure. */
s32 func_80098D18(s32 priority, s32 maxVoices, s32 soundId, s32 keepFlag)
{
  u32 used;
  u32 limit;
  u32 below;
  u8 strict;
  s32 count;
  s32 best;
  u32 pos;
  u16 cur;
  s32 idx;
  u16 head;
  u32 t1;
  u32 t2;
  s32 off;
  SlotLinks *link;
  s32 t;
  s32 u;

  if (sVoiceScanBusyFlag == 0)
  {
  if (keepFlag & 0xFF)
  {
    used = gActiveVoiceCount;
    limit = gMaxActiveVoices;
    below = used < limit;
  }
  else
  {
    used = gSecondaryVoiceCount;
    limit = gMaxSecondaryVoices;
    below = used < limit;
  }
  do
  {
    strict = 0;
  }
  while (0);
  if (below == 0)
  {
    strict = limit < sVoiceCount;
  }
  count = 0;
  if ((maxVoices & 0xFF) < limit)
  {
    cur = D_80109B1C;
    best = -1;
    if ((cur & 0xFFFF) != 0xFFFF)
    {
      for (;;)
      {
        pos = cur & 0xFFFF;
        if (((priority & 0xFF) >= pos) & ((~best) == 0))
        {
          idx = *(D_8010957D + pos);
          while (idx != 0xFF)
          {
              off = idx * 0x1A0;
              if (*(gVoiceActiveFlag + off) == 0)
              {
                if (*((u16 *) (sVoiceSoundId + off)) == (soundId & 0xFFFF))
                {
                  count += 1;
                  if ((strict == 0) || (*(sVoiceKeepFlags + off) == (keepFlag & 0xFF)))
                  {
                    if (!(*((u32 *) (sSoundVoiceFlags + off)) & 2))
                    {
                      if ((best == -1) || (*((u32 *) (D_8010D74C + off)) < *((u32 *) (D_8010D74C + inline_fn(best)))))
                      {
                        best = idx;
                      }
                    }
                  }
                }
              }
              idx = D_80102CE0[idx].next;
          }
          cur = D_8010A51A[cur].index;
          if ((cur & 0xFFFF) != 0xFFFF)
          {
            continue;
          }
        }
        break;
      }
    }
    if (count < (maxVoices & 0xFF))
    {
      if ((cur & 0xFFFF) != 0xFFFF)
      {
        for (;;)
        {
          if (!(count < (maxVoices & 0xFF)))
          {
            goto commit;
          }
          idx = *(D_8010957D + (cur & 0xFFFF));
          while (idx != 0xFF)
          {
              off = idx * 0x1A0;
              if (*(gVoiceActiveFlag + off) == 0)
              {
                count += *((u16 *) (sVoiceSoundId + off)) == (soundId & 0xFFFF);
              }
              idx = D_80102CE0[idx].next;
          }
          cur = D_8010A51A[cur].index;
          if (cur != 0xFFFF)
          {
            continue;
          }
          break;
        }
      }
      if (!(count < (maxVoices & 0xFF)))
      {
        goto commit;
      }
    }
    else
    {
      goto commit;
    }
  }
  best = -1;
  if ((sVoiceFreeListHead != 0xFF) & (!strict))
  {
    best = sVoiceFreeListHead;
    goto check;
  }
  head = D_80109B1C;
  t2 = priority & 0xFF;
  t1 = head & 0xFFFF;
  if (t2 < t1)
  {
    return -1;
  }
  cur = head;
  if (t1 != 0xFFFF)
  {
    for (;;)
    {
      t1 = cur & 0xFFFF;
      if (((priority & 0xFF) >= t1) & ((~best) == 0))
      {
        idx = *(D_8010957D + t1);
        while (idx != 0xFF)
        {
            t1 = idx * 0x1A0;
            do { if (*(gVoiceActiveFlag + t1) == 0)
            {
              if ((strict == 0) || (*(sVoiceKeepFlags + t1) == (keepFlag & 0xFF)))
              {
                if (!(*((u32 *) (sSoundVoiceFlags + t1)) & 2))
                {
                  if ((best == -1) || (*((u32 *) (D_8010D74C + inline_fn(best))) > *((u32 *) (D_8010D74C + t1))))
                  {
                    best = idx;
                  }
                }
              }
            } } while (0);
            idx = D_80102CE0[idx].next;
        }
        cur = D_8010A51A[cur].index;
        if ((cur & 0xFFFF) != 0xFFFF)
        {
          continue;
        }
      }
      break;
    }
  }
  if (best == -1)
  {
    return -1;
  }
check:
  if (((u32) (priority & 0xFF)) < *((u8 *) (D_8010D752 + inline_fn(best))))
  {
    return -1;
  }
commit:
  if (best != -1)
  {
  if (sVoiceFreeList[best].used == 1)
  {
    link = &sVoiceFreeList[best];
    idx = link->previous;
    if (idx != 0xFF)
    {
      sVoiceFreeList[idx].next = link->next;
    }
    else
    {
      sVoiceFreeListHead = link->next;
    }
    idx = link->next;
    if (idx != 0xFF)
    {
      sVoiceFreeList[idx].previous = link->previous;
    }
    if (best == sVoiceFreeListTail)
    {
      sVoiceFreeListTail = link->previous;
    }
    link->used = 0;
  }
  else
  {
    if (*(sVoiceKeepFlags + inline_fn(best)) != 0)
    {
      gActiveVoiceCount -= 1;
    }
    else
    {
      gSecondaryVoiceCount -= 1;
    }
  }
  if (keepFlag & 0xFF)
  {
    gActiveVoiceCount += 1;
  }
  else
  {
    gSecondaryVoiceCount += 1;
  }
  return best;
  }
  }
  return -1;
}
