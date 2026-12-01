#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
  s32 rest[6];
} ClipVertex;
extern f32 gClipMaxX;
extern f32 gClipMinX;
extern f32 gClipMaxY;
extern f32 gClipMinY;
extern ClipVertex *clip_result_verts;
extern ClipVertex clip_buffer_a[];
extern ClipVertex clip_buffer_b[];
extern ClipVertex *clip_src_verts;
extern ClipVertex *clip_dst_verts;
extern ClipVertex *clip_cursor;
extern ClipVertex *clip_swap_tmp;
extern s16 gClipBelowMinYCount;
extern s16 gClipAboveMaxXCount;
extern s16 gClipAboveMaxYCount;
extern s16 gClipBelowMinXCount;
extern f32 D_800E177C;
/* Sutherland-Hodgman clip of the polygon in clip_buffer_a against the min/max X/Y planes; returns the new vertex count and sets clip_result_verts. */ s32 func_8003EC70(s32 vert_count)
{
  int __repair_literal;
  s32 i;
  s32 offset;
  s16 pass;
  s16 remaining;
  s16 in_idx;
  s16 out_idx;
  s16 prev_idx;
  u8 outside[8];
  u8 *flag_ptr;
  f32 plane;
  gClipBelowMinXCount = 0;
  gClipAboveMaxYCount = 0;
  gClipAboveMaxXCount = 0;
  gClipBelowMinYCount = 0;
  for (i = 0; i < vert_count; i++)
  {
    f32 x = clip_buffer_a[i].x;
    f32 y;
    if (x < gClipMinX) gClipBelowMinXCount++;
    else if (gClipMaxX < x) gClipAboveMaxXCount++;
    y = clip_buffer_a[i].y;
    if (y < gClipMinY) gClipBelowMinYCount++;
    else if (gClipMaxY < y) gClipAboveMaxYCount++;
  }
  if ((((gClipBelowMinYCount + gClipAboveMaxXCount) + gClipAboveMaxYCount) + gClipBelowMinXCount) == 0)
  {
    clip_result_verts = clip_buffer_a;
    return vert_count;
  }
  if ((((gClipBelowMinYCount == vert_count) || (gClipAboveMaxXCount == vert_count)) || (gClipAboveMaxYCount == vert_count)) || (gClipBelowMinXCount == vert_count))
  {
    return 0;
  }
  clip_result_verts = (clip_src_verts = clip_buffer_a);
  clip_dst_verts = clip_buffer_b;
  for (pass = 2; pass < 6; pass++)
  {
    switch (pass)
    {
      default:

      case 2:
        if (!gClipBelowMinYCount)
      {
        continue;
      }
        plane = gClipMinY;
        clip_cursor = clip_src_verts;
        flag_ptr = outside;
        for (remaining = vert_count; remaining > 0;)
      {
        u8 value = clip_cursor->y < plane;
        remaining--;
        *flag_ptr = value;
        clip_cursor++;
        flag_ptr++;
      }

        break;

      case 3:
        if (!gClipAboveMaxXCount)
      {
        continue;
      }
        plane = gClipMaxX;
        clip_cursor = clip_src_verts;
        flag_ptr = outside;
        for (remaining = vert_count; remaining > 0;)
      {
        u8 value = plane < clip_cursor->x;
        remaining--;
        *flag_ptr = value;
        clip_cursor++;
        flag_ptr++;
      }

        break;

      case 4:
        if (!gClipAboveMaxYCount)
      {
        continue;
      }
        plane = gClipMaxY;
        clip_cursor = clip_src_verts;
        flag_ptr = outside;
        for (remaining = vert_count ^ 0; remaining > 0;)
      {
        u8 value = plane < clip_cursor->y;
        remaining--;
        *flag_ptr = value;
        clip_cursor++;
        flag_ptr++;
      }

        break;

      case 5:
        if (!gClipBelowMinXCount)
      {
        continue;
      }
        plane = gClipMinX;
        clip_cursor = clip_src_verts;
        flag_ptr = outside;
        for (remaining = vert_count; remaining > 0;)
      {
        u8 value = clip_cursor->x < plane;
        remaining--;
        *flag_ptr = value;
        clip_cursor++;
        flag_ptr++;
      }

        break;

    }

    out_idx = 0;
    prev_idx = vert_count - 1;
    for (in_idx = 0; in_idx < vert_count; in_idx++)
    {
      if (outside[prev_idx] != outside[in_idx])
      {
        if ((pass == 2) | (pass == 4))
        {
          s32 dstIndex = out_idx;
          s32 dstBase = (s32) clip_dst_verts;
          ClipVertex *new_vtx = (ClipVertex *) ((dstIndex * 36) + dstBase);
          ClipVertex *cur = (ClipVertex *) ((in_idx * 36) + ((s32) clip_src_verts));
          ClipVertex *prev = (ClipVertex *) ((prev_idx * 36) + ((s32) clip_src_verts));
          f32 fraction;
          f32 base;
          f32 numerator;
          f32 others;
          f32 value;
          new_vtx->y = plane;
          base = cur->y;
          do
          {
            numerator = plane - base; base = numerator / (prev->y - base);
          }
          while (0);
          others = prev->x;
          value = cur->x;
          new_vtx->x = value + ((others - value) * base);
          new_vtx->z = cur->z + ((prev->z - cur->z) * base);
        }
        if ((pass == 3) | (pass == 5))
        {
          s32 dstIndex = out_idx;
          s32 dstBase = (s32) clip_dst_verts;
          ClipVertex *new_vtx = (ClipVertex *) ((dstIndex * 36) + dstBase);
          ClipVertex *cur = (ClipVertex *) ((in_idx * 36) + ((s32) clip_src_verts));
          ClipVertex *prev = (ClipVertex *) ((prev_idx * 36) + ((s32) clip_src_verts));
          f32 fraction;
          f32 base;
          f32 numerator;
          f32 others;
          f32 value;
          new_vtx->x = plane;
          base = cur->x;
          numerator = plane - base;
          base = numerator / (prev->x - base);
          do
          {
            others = prev->y; value = cur->y; new_vtx->y = value + ((others - value) * base);
          }
          while (0);
          new_vtx->z = cur->z + ((prev->z - cur->z) * base);
        }
        out_idx++;
      }
      if (!outside[in_idx])
      {
        clip_dst_verts[out_idx] = clip_src_verts[in_idx];
        out_idx++;
      }
      prev_idx = in_idx;
    }

    {
      ClipVertex *tmp = clip_dst_verts;
      clip_swap_tmp = tmp;
      clip_dst_verts = clip_src_verts;
      clip_src_verts = tmp;
    }
    vert_count = out_idx;
  }

  clip_result_verts = clip_src_verts;
  return vert_count;
}


