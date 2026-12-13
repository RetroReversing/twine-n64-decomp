#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
s32 startControllerRumble(s32);
s32 stopControllerRumble(s32);
s32 initRumblePak(s32);
s32 resetControllerSlotState(s32);
s32 osContGetQuery(s32 *);
s32 osContGetReadData(u16 *);
s32 osContStartQuery(s32 *);
s32 osContStartReadData(s32 *);
s32 osEepromLongRead(s32 *, u8, s32, s32);
s32 osEepromLongWrite(s32 *, u8, s32, s32);
s32 osGbpakInit(s32 *, void *, s16);
s32 osMotorInit(s32 *, s32, s32);
s32 osPfsAllocateFile(s32, u16, s32, s32, s32, s32, s32);
s32 osPfsDeleteFile(s32, u16, s32, s32, s32);
s32 osPfsFileState(s32, s32, s32);
s32 osPfsFindFile(s32, u16, s32, s32, s32, s32);
s32 osPfsFreeBlocks(s32, s32);
s32 osPfsInitPak(s32 *, s32, s32);
s32 osPfsNumFiles(s32, s32, s32);
s32 osPfsReadWriteFile(s32, s32, u8, s32, s32, s32);
s32 osPfsRepairId(s32);
s32 osRecvMesg(s32 *, s32, s32);
extern u8 gDemoRecordingActive;
extern s32 gContStatusTable;
extern u16 D_800E0778;
extern u8 D_800E077A[];
extern s8 gRawPad0StickY;
extern u8 gControllerPortStatus[];
extern u8 gRumblePaks[];
extern u16 gMenuSlotValues;
extern s16 gSaveScanSlot;
extern u16 gSlotValues;
extern u8 gRumblePulseAccum[];
extern s32 gSlotDecrementStep;
extern s32 gSlotPendingFrames;
extern s32 gSaveSlotBusy;
extern u16 gControllerPollEnabled;
extern s32 gSaveCmdArg1;
extern u8 D_800E09BB;
extern s32 gSaveCmdArg2;
extern u16 D_800E09BE;
extern s32 gSaveCmdArg3;
extern u8 D_800E09C3;
extern s32 gSaveCmdArg4;
extern s32 gSaveCmdArg5;
extern s32 gSaveCmdArg6;
extern s32 gSaveCmdArg7;
extern u16 gSaveCmdPending;
extern s32 gSaveCmdResult;
extern u16 gSaveSlotValid;
extern u16 gRumbleFlags[];
extern s32 gSiMesgQueue;
extern u16 gDemoButtons;
extern s32 gDemoStickX;
extern s16 gDemoSticks;
extern s16 D_8010D436;
typedef struct { u16 b; u8 x; u8 y; u8 e; u8 p; } PadT;
typedef struct { u16 a; u16 b; s16 x; s16 y; } OutT;
inline static s16 *inline_fn(long arg0)
{
  return (&gDemoSticks) + arg0;
}

inline static int inline_fn2(u16 arg0, int arg1)
{
  return arg0 & arg1;
}

/* Reads all four controllers (adds stick-as-button bits, tracks rumble pak state), then runs the pending save/pak command and restarts the controller read. */ void func_80011950(void)
{
  u16 *rumbleFlags;
  register unsigned portOffset2;
  s32 padOffset;
  long outOffset;
  register s32 port;
  u16 *temp_a0_3;
  u16 *temp_a0_4;
  u16 *temp_s0;
  register u16 *temp_v1;
  u16 *padButtons;
  u16 *prevButtons;
  u16 temp_a0;
  u16 temp_a0_2;
  u16 temp_v0;
  u16 temp_v0_2;
  u16 temp_v0_3;
  s32 temp_v1_2;
  if (gControllerPollEnabled)
  {
    osRecvMesg(&gSiMesgQueue, 0, 1);
    osContGetReadData(&D_800E0778);
    port = 0;
    rumbleFlags = gRumbleFlags;
    prevButtons = &gDemoButtons;
    outOffset = 0;
    padButtons = &D_800E0778;
    padOffset = 0;
    portOffset2 = 0;
    do
    {
      if (((*(gControllerPortStatus + padOffset)) != 4) || (gDemoRecordingActive == 2))
      {
        ((OutT *) (((s8 *) (&gDemoButtons)) + outOffset))->x = (s16) ((s8) (((PadT *) (((u8 *) (&D_800E0778)) + padOffset))->x));
        ((OutT *) (((s8 *) (&gDemoButtons)) + outOffset))->y = (s16) ((s8) (((PadT *) (((u8 *) (&D_800E0778)) + padOffset))->y));
        if ((*((u16 *) (((s8 *) (&gMenuSlotValues)) + portOffset2))) != 0)
        {
          if ((*((s16 *) (((s8 *) (&gDemoSticks)) + outOffset))) < (-0x1E))
          {
            *padButtons |= 0x200;
          }
          if ((*((s16 *) (((s8 *) (&gDemoSticks)) + outOffset))) >= 0x1F)
          {
            *padButtons |= 0x100;
          }
          if ((*((s16 *) (((s8 *) (&D_8010D436)) + outOffset))) < (-0x1F))
          {
            *padButtons |= 0x400;
          }
          if ((*((s16 *) (((s8 *) (&D_8010D436)) + outOffset))) >= 0x20)
          {
            *padButtons |= 0x800;
          }
        }
        temp_a0 = *padButtons;
        if (inline_fn2(temp_a0, 0x300) == 0x300)
        {
          *((u16 *) (((u8 *) (&D_800E0778)) + padOffset)) = temp_a0 ^ 0x300;
        }
        temp_a0_2 = *((u16 *) (((u8 *) (&D_800E0778)) + padOffset));
        if (inline_fn2(temp_a0_2, 0xC00) == 0xC00)
        {
          *((u16 *) (((u8 *) (&D_800E0778)) + padOffset)) = temp_a0_2 ^ 0xC00;
        }
        ((OutT *) (((s8 *) (&gDemoButtons)) + outOffset))->b = ((*prevButtons) ^ (*((u16 *) (((u8 *) (&D_800E0778)) + padOffset)))) & (*((u16 *) (((u8 *) (&D_800E0778)) + padOffset)));
        *prevButtons = *((u16 *) (((u8 *) (&D_800E0778)) + padOffset));
        if ((*((u16 *) (((s8 *) (&gSaveSlotValid)) + portOffset2))) != 0)
        {
          temp_s0 = (void *) portOffset2; temp_s0 = (void *) (((char *) temp_s0) + ((s32) (&gSaveSlotBusy)));
          temp_v0_2 = *temp_s0;
          if (temp_v0_2 != 0)
          {
            *temp_s0 = temp_v0_2 - 1;
          }
          temp_a0_3 = (u16 *) (((s8 *) (&gSlotValues)) + portOffset2);
          if ((*temp_a0_3) == 0)
          {
            if ((*((u16 *) ((u16 *) (portOffset2 + (u32) rumbleFlags)))) & 2)
            {
              initRumblePak(inline_fn2(port, 0xFFFF));
            }
          }
          else
          {
            temp_v1 = (void *) portOffset2; temp_v1 = (void *) (((char *) temp_v1) + ((s32) (&gSlotPendingFrames))); temp_v0_3 = (*temp_v1) + 1;
            *temp_v1 = temp_v0_3;
            if (((u32) inline_fn2(temp_v0_3, 0xFFFF)) >= 0x258U)
            {
              resetControllerSlotState(port & 0xFFFF);
              *temp_s0 = 0x3C;
            }
            else
            {
              *temp_a0_3 -= 1;
              temp_a0_4 = portOffset2 + gRumblePulseAccum;
              temp_v1_2 = (*temp_a0_4) - (*((u16 *) (((s8 *) (&gSlotDecrementStep)) + portOffset2)));
              *temp_a0_4 = temp_v1_2;
              if ((s16) temp_v1_2 < 0)
              {
                *temp_a0_4 = temp_v1_2 + 0x100;
                if (!inline_fn2(*((u16 *) ((u16 *) (portOffset2 + (u32) rumbleFlags))), 1))
                {
                  startControllerRumble(inline_fn2(port, 0xFFFF));
                }
              }
              else
              {
                if ((*((u16 *) ((u16 *) (portOffset2 + (u32) rumbleFlags)))) & 1)
                {
                  stopControllerRumble(inline_fn2(port, 0xFFFF));
                }
              }
            }
          }
        }
      }
      prevButtons += 4;
      outOffset += 8;
      padButtons += 3;
      padOffset += 6;
      port++;
      portOffset2 += 2;
    }
    while (port < 4);
    switch (gSaveCmdPending)
    {
      case 1:
        osEepromLongRead(&gSiMesgQueue, D_800E09BB, gSaveCmdArg2, gSaveCmdArg3);
        break;

      case 2:
        osEepromLongWrite(&gSiMesgQueue, D_800E09BB, gSaveCmdArg2, gSaveCmdArg3);
        break;

      case 3:
        gSaveCmdResult = osPfsNumFiles(gSaveCmdArg1, gSaveCmdArg2, gSaveCmdArg3);
        break;

      case 4:
        gSaveCmdResult = osPfsFreeBlocks(gSaveCmdArg1, gSaveCmdArg2);
        break;

      case 5:
        gSaveCmdResult = osPfsFileState(gSaveCmdArg1, gSaveCmdArg2, gSaveCmdArg3);
        break;

      case 6:
        gSaveCmdResult = osPfsDeleteFile(gSaveCmdArg1, D_800E09BE, gSaveCmdArg3, gSaveCmdArg4, gSaveCmdArg5);
        break;

      case 7:
        gSaveCmdResult = osPfsInitPak(&gSiMesgQueue, gSaveCmdArg1, gSaveCmdArg2);
        break;

      case 8:
        gSaveCmdResult = osPfsRepairId(gSaveCmdArg1);
        break;

      case 9:
        gSaveCmdResult = osPfsReadWriteFile(gSaveCmdArg1, gSaveCmdArg2, D_800E09C3, gSaveCmdArg4, gSaveCmdArg5, gSaveCmdArg6);
        break;

      case 10:
        gSaveCmdResult = osPfsAllocateFile(gSaveCmdArg1, D_800E09BE, gSaveCmdArg3, gSaveCmdArg4, gSaveCmdArg5, gSaveCmdArg6, gSaveCmdArg7);
        break;

      case 11:
        gSaveCmdResult = osPfsFindFile(gSaveCmdArg1, D_800E09BE, gSaveCmdArg3, gSaveCmdArg4, gSaveCmdArg5, gSaveCmdArg6);
        break;

      case 12:
        gSaveCmdResult = osMotorInit(&gSiMesgQueue, gSaveCmdArg1, gSaveCmdArg2);
        break;

      case 13:
        gSaveCmdResult = osContStartQuery(&gSiMesgQueue);
        osRecvMesg(&gSiMesgQueue, 0, 1);
        osContGetQuery(&gContStatusTable);
        break;

      case 14:
        gSaveCmdResult = osGbpakInit(&gSiMesgQueue, (gSaveScanSlot * 0x68) + gRumblePaks, gSaveScanSlot);
        break;

    }

    gSaveCmdPending = 0;
    osContStartReadData(&gSiMesgQueue);
  }
}


