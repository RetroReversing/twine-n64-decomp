#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
typedef union { struct { u32 w0; u32 w1; } words; long long force_structure_alignment; } Gfx;
typedef struct { u8 pad0[0x50]; f32 x0, x1, y0, y1, ox, oy; u8 pad68[0x100 - 0x68]; s32 flags; u8 pad104[0x140 - 0x104]; s16 state; } Obj;
s32 emitRdpFramebufferSetup();
s32 osVirtualToPhysical(s32);
extern s32 gFramebuffers[];
extern u8 gEnvColorR;
extern u8 gEnvColorG;
extern u8 gEnvColorB;
extern u8 gLightColorR;
extern u8 gLightColorG;
extern u8 gLightColorB;
extern s32 gDepthBufferAddr;
extern s16 gCurrentFrameSlot;
extern s32 gFogColorOverrideEnabled[];
extern s16 gScreenWidth;
extern s32 gBorderSkipActive[];
extern s32 gHiResScreen;
extern u8 gTrackMarkerActiveMask;
extern s32 gVisibleSaveSlotCount;
extern Gfx *sDisplayListCursor;
#define _SHIFTL(v, s, w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))
#define PKT (sDisplayListCursor++)
#define gDma(pkt, w0v, w1v) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (w0v); _g->words.w1 = (w1v); }
#define gDPPipeSync(pkt) gDma(pkt, _SHIFTL(0xE7, 24, 8), 0)
#define gSetImage(pkt, cmd, fmt, siz, width, i) gDma(pkt, _SHIFTL(cmd, 24, 8) | _SHIFTL(fmt, 21, 3) | _SHIFTL(siz, 19, 2) | _SHIFTL((width)-1, 0, 12), (u32)(i))
#define gDPSetDepthImage(pkt, zb) gSetImage(pkt, 0xFE, 0, 0, 1, zb)
#define gDPSetColorImage(pkt, fmt, siz, width, i) gSetImage(pkt, 0xFF, fmt, siz, width, i)
#define gSPSetOtherMode(pkt, c, sft, len, data) gDma(pkt, _SHIFTL(c, 24, 8) | _SHIFTL(32 - (sft) - (len), 8, 8) | _SHIFTL((len) - 1, 0, 8), data)
#define gDPSetFillColor(pkt, d) gDma(pkt, _SHIFTL(0xF7, 24, 8), d)
#define gDPSetFillColorV(pkt, d) gDma(pkt, fillCmd, d)
#define gDPFillRectangle(pkt, ulx, uly, lrx, lry) gDma(pkt, _SHIFTL(0xF6, 24, 8) | _SHIFTL(lrx, 14, 10) | _SHIFTL(lry, 2, 10), _SHIFTL(ulx, 14, 10) | _SHIFTL(uly, 2, 10))
#define GPACK_RGBA5551(r, g, b, a) (((r) << 8) & 0xF800) | (((g) << 3) & 0x7C0)
/* Emits display-list commands that fill a screen rectangle with a flag-selected color, or defers to emitRdpFramebufferSetup when flag 0x40 is set. */ void func_80035060(Obj *rect)
{
  s32 ulx, uly, lrx, lry;
  u8 red, green, blue;
  u32 flg; u32 d; u32 color, c, t, rw0, rw1; s32 sz, mode; Gfx *gp;
  u32 fillCmd;
  if (rect->flags & 0x40)
  {
    emitRdpFramebufferSetup(rect);
    return;
  }
  ulx = (s32)(rect->ox + rect->x0);
  uly = (s32)(rect->oy + rect->y0);
  lrx = (s32)(rect->ox + rect->x1 - 1.0f);
  lry = (s32)(rect->oy + rect->y1 - 1.0f);
  gDPPipeSync(PKT);
  gDPSetDepthImage(PKT, osVirtualToPhysical(gDepthBufferAddr));
  gSPSetOtherMode(PKT, 0xE3, 20, 2, 0x300000);
  gSPSetOtherMode(PKT, 0xE2, 3, 29, 0x0F0A4000);
  gDPSetColorImage(PKT, 0, 2, gScreenWidth, osVirtualToPhysical(gDepthBufferAddr));
  gp = sDisplayListCursor;
  rw0 = _SHIFTL(0xF6, 24, 8) | _SHIFTL(lrx, 14, 10) | _SHIFTL(lry, 2, 10);
  rw1 = _SHIFTL(ulx, 14, 10) | _SHIFTL(uly, 2, 10);
  fillCmd = _SHIFTL(0xF7, 24, 8);
  gp[0].words.w1 = 0xFFFCFFFC;
  gp[0].words.w0 = fillCmd;
  gp[1].words.w0 = rw0;
  gp[1].words.w1 = rw1;
  sDisplayListCursor++;
  mode = gFogColorOverrideEnabled[0];
  sDisplayListCursor++;
  sz = 2;
  if (mode != 0) sz = ((-(gHiResScreen == 0)) & 3) | 2;
  gDma(PKT, 0xFF000000 | (sz << 0x13) | ((gScreenWidth - 1) & 0xFFF), osVirtualToPhysical(gFramebuffers[gCurrentFrameSlot]));
  if (gBorderSkipActive[0])
  {
    if (rect->state == 3 && gVisibleSaveSlotCount == rect->state)
    {
      gDPSetFillColorV(PKT, 0);
      gDma(PKT, rw0, rw1);
      return;
    }
  }
  c = 0;
  if (!(rect->flags & 0x20))
  {
    color = 0;
    if (gFogColorOverrideEnabled[0])
    {
      if (rect->flags & 2) color = (gLightColorR + gLightColorG + gLightColorB) << 16;
      else
      {
        if (rect->flags & 1) color = (gLightColorR << 24) + (gLightColorG << 16) + (gLightColorB << 8);
        else if (rect->flags & 4) color = 0x4000;
        if (rect->flags & 8) color = (gEnvColorR << 24) + (gEnvColorG << 16) + (gEnvColorB << 8);
      }
    }
    else
    {
      if (rect->flags & 2) c = (((gLightColorR + gLightColorG + gLightColorB) / 3) * 8) & 0x7C0;
      else
      {
        if (rect->flags & 1) { red = gLightColorR; green = gLightColorG; blue = gLightColorB; flg = ((red << 8) & 0xF800) | ((green << 3) & 0x7C0); c = ((blue >> 2) & 0x3E) | flg; }
        if (rect->flags & 4) c = 0x10;
        if (rect->flags & 8) { red = gEnvColorR; green = gEnvColorG; blue = gEnvColorB; d = ((red << 8) & 0xF800) | ((green << 3) & 0x7C0); c = ((blue >> 2) & 0x3E) | d; }
      }
      c |= 1;
      t = c & 0xFFFF;
      color = (t << 16) | t;
    }
    color &= -((rect->flags & 0x40) == 0);
    if (gTrackMarkerActiveMask) gDPSetFillColor(PKT, color) else gDPSetFillColor(PKT, 0)
    gDPFillRectangle(PKT, ulx, uly, lrx, lry);
  }
}

