#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
s32 UpdateSlotList();
s32 __osDisableInt();
s32 __osRestoreInt(s32);
s32 mixAudioBuffer(s32, s32);
s32 latchAudioVoiceTimes(u16 *);
s32 waitWorkerLock();
s32 signalWorkerLock();
s32 updateAudioTickStep();
s32 updateSequencePlayers();
s32 updateActiveVoices();
s32 osWritebackDCache(s16 *, s32, u16);
s32 osRecvMesg(s32 *, s32, s32);
s32 osYieldThread();
s32 updateVoiceRingBuffers();
extern s32 gRspUcodeImage;
extern s32 gAudioRspDataBuf;
extern s32 gAudioRspFilterTable;
extern s32 sAudioRspTaskType;
extern s32 sAudioRspTaskFlags;
extern s32 *sAudioRspUcodeBoot;
extern s32 sAudioRspUcodeBootSize;
extern s32 *sAudioRspUcodeData;
extern s32 sAudioRspDataSize;
extern s32 *sAudioRspFilterTablePtr;
extern s32 sAudioRspTaskTail;
extern s16 *sAudioRspCmdBuf;
extern s32 sAudioRspCmdCount;
extern s32 gAudioTickCountdown;
extern s32 gAudioTickPeriod;
extern s32 sWorkerMesgQueue;
extern s16 *gAudioFrameBuffers;
extern u16 *gAudioFrameIndexPtr;
extern s32 gAudioFrameCount0;
extern u16 sAudioReadIndex;
extern s32 (*gGraphicsConfig)(s32 *);
extern s32 (*gWorkerFlushCallback)(s16 *, u8);
extern s32 (*gSoundWorkerDispatch)(s32, u16, s32 *);
extern s32 D_80109BA0;
extern s32 gEventLogOffset;
extern s32 sAudioMixBufferAligned;
extern s32 (*gAudioUpdateCallback)();
extern s32 sAudioCmdWritePtr;
extern s32 (*dmaHandlerInit)(s32);
extern s32 func_800AC110;
extern u16 gAudioRingBufferCount;
extern volatile u8 gAudioBufferIndex;
extern s32 gAudioBufferPtrs;
extern u8 gSoundWorkerActive;
extern s32 sMixBufferA;
extern u16 sMixBufferUnits;
extern void *sSlotActiveList;
extern s32 sSlotLogBuffer;
extern u16 sSlotLogCount;
extern u8 sVoiceAllocCursor;
extern u16 sWorkerAckCounter;
extern u8 sWorkerBusy;
extern u8 sWorkerPendingCallback;
typedef struct { s16 first; } MixHead;
inline static s32 inline_fn2()
{
  return (s32) (&func_800AC110);
}

inline static u16 inline_fn23(u32 arg0)
{
  return (u16) arg0;
}

/* Per-frame audio update: mixes pending audio buffers, builds and submits the RSP audio task. */
void func_8008B25C(void)
{
  s16 *nextBuf;
  s16 *cmdBuf;
  s16 *mixBuf;
  s32 savedInt;
  s32 mixOffset;
  s32 unitsMixed;
  s32 nextCursor;
  s32 prevOffset;
  u16 *countPtr;
  u16 taskCount;
  u16 targetIndex;
  u16 oldValue;
  u32 bufferIndex;
  u32 targetWide;
  u32 pendingCallback;
  u32 startIndex;
  void *slot;
  if (gAudioUpdateCallback != NULL)
  {
    gAudioUpdateCallback();
  }
  waitWorkerLock();
  savedInt = __osDisableInt();
  targetIndex = ((gAudioBufferIndex == 0) ? (gAudioRingBufferCount) : (gAudioBufferIndex)) - 1;
  __osRestoreInt(savedInt);
  if (gSoundWorkerActive != 0)
  {
    UpdateSlotList();
  }
  if (sAudioReadIndex != 0xFFFF)
  {
    if (sWorkerBusy != 0)
    {
      osRecvMesg(&sWorkerMesgQueue, 0, 1);
      sWorkerBusy = 0;
      osYieldThread();
    }
    {
      sSlotLogCount = 0; D_80109BA0 = sSlotLogBuffer & (~0xF); gEventLogOffset = sSlotLogBuffer;
      if (dmaHandlerInit != NULL)
      {
        ((void (*)(void)) dmaHandlerInit)();
      }
      slot = sSlotActiveList;
      if (slot != NULL)
      {
        do
        {
          oldValue = *((u16 *) (((char *) slot) + 0x10));
          if (oldValue != 0)
          {
            *((u16 *) (((char *) slot) + 0x10)) = inline_fn23(oldValue - 1);
          }
          slot = *((void **) (((char *) slot) + 0));
        }
        while (slot != NULL);
      }
      {
        u32 cursor = sVoiceAllocCursor;
        countPtr = &((u16 *) (&gAudioFrameCount0))[cursor]; cmdBuf = ((s16 **) (&sMixBufferA))[cursor];
      }
      gAudioFrameIndexPtr = countPtr; gAudioFrameBuffers = cmdBuf; mixBuf = cmdBuf + 8; sAudioMixBufferAligned = ((s32) mixBuf) & (~0xF); sAudioCmdWritePtr = (s32) mixBuf;
      *countPtr = 0; targetWide = targetIndex & 0xFFFF;
      ((MixHead *) gAudioFrameBuffers)->first = 0;
      if (sAudioReadIndex != targetWide)
      {
        if (gSoundWorkerActive)
        {
          latchAudioVoiceTimes(countPtr);
          mixOffset = 0;
          unitsMixed = 0;
          startIndex = sAudioReadIndex;
        }
        else
        {
          latchAudioVoiceTimes(countPtr);
          mixOffset = 0;
          unitsMixed = 0;
          startIndex = sAudioReadIndex;
        }
        if (startIndex < targetWide)
        {
          unsigned short limit = targetWide;
          bufferIndex = startIndex;
          {
            do
            {
              s32 *buffers = &gAudioBufferPtrs;
              u32 index; u32 tmpi;
              if (inline_fn23(unitsMixed) >= sMixBufferUnits)
              {
                break;
              }
              tmpi = bufferIndex++; index = tmpi;
              if ((gSoundWorkerActive != 0) && ((--gAudioTickCountdown) == 0))
              {
                gAudioTickCountdown = gAudioTickPeriod;
                updateSequencePlayers();
                updateAudioTickStep();
              }
              mixAudioBuffer(buffers[inline_fn23(index)], inline_fn23(mixOffset));
              mixOffset += 0xC0;
              ++unitsMixed;
            }
            while (inline_fn23(bufferIndex) < limit);
          }
        }
        else
        {
          bufferIndex = sAudioReadIndex;
          {
            if (bufferIndex < gAudioRingBufferCount)
            {
              s32 *buffers = &gAudioBufferPtrs;
              do
              {
                u32 index; u32 tmpi;
                if (inline_fn23(unitsMixed) >= sMixBufferUnits)
                {
                  break;
                }
                tmpi = bufferIndex++; index = tmpi;
                if ((gSoundWorkerActive != 0) && (--gAudioTickCountdown == 0))
                {
                  gAudioTickCountdown = gAudioTickPeriod;
                  updateSequencePlayers();
                  updateAudioTickStep();
                }
                prevOffset = (u16) mixOffset; mixOffset += 0xC0;
                mixAudioBuffer(buffers[inline_fn23(index)], prevOffset);
                ++unitsMixed;
              }
              while (inline_fn23(bufferIndex) < gAudioRingBufferCount);
            }
            bufferIndex = 0;
            if (((u16) targetIndex) != 0)
            {
              s32 *buffers = &gAudioBufferPtrs;
              u32 limit = (u16) targetIndex;
              do
              {
                u32 index; u32 tmpi;
                if (((u16) unitsMixed) >= sMixBufferUnits)
                {
                  break;
                }
                tmpi = bufferIndex++; index = tmpi;
                if ((gSoundWorkerActive != 0) && (--gAudioTickCountdown == 0))
                {
                  gAudioTickCountdown = gAudioTickPeriod;
                  updateSequencePlayers();
                  updateAudioTickStep();
                }
                mixAudioBuffer(buffers[(u16) index], inline_fn23(mixOffset));
                mixOffset += 0xC0;
                ++unitsMixed;
              }
              while (inline_fn23(bufferIndex) < limit);
            }
          }
        }
        if (sSlotLogCount != 0)
        {
          sWorkerBusy = 1;
          gSoundWorkerDispatch(sSlotLogBuffer, sSlotLogCount, &sWorkerMesgQueue);
        }
        sAudioReadIndex = bufferIndex; sWorkerAckCounter -= unitsMixed;
      }
      updateActiveVoices();
      do { nextCursor = sVoiceAllocCursor ^ 1; pendingCallback = sWorkerPendingCallback; } while (0);
    }
    {
      u16 *count = &((u16 *) (&gAudioFrameCount0))[nextCursor];
      nextBuf = ((s16 **) (&sMixBufferA))[nextCursor];
      gAudioFrameIndexPtr = count;
    }
    gAudioFrameBuffers = nextBuf;
    if (pendingCallback != 0)
    {
      gWorkerFlushCallback(nextBuf, pendingCallback);
      osYieldThread();
      sWorkerPendingCallback = 0;
    }
    taskCount = *gAudioFrameIndexPtr;
    nextBuf = gAudioFrameBuffers;
    if (taskCount != 0)
    {
      s32 *task = &sAudioRspTaskType;
      *task = 2;
      sAudioRspUcodeBootSize = ((s32) (&gRspUcodeImage)) - inline_fn2();
      sAudioRspUcodeData = &gAudioRspDataBuf;
      sAudioRspDataSize = 0x1000;
      sAudioRspFilterTablePtr = &gAudioRspFilterTable;
      sAudioRspTaskFlags = 0;
      sAudioRspUcodeBoot = &func_800AC110;
      sAudioRspTaskTail = 0x800;
      sAudioRspCmdBuf = nextBuf;
      sAudioRspCmdCount = (s32) taskCount;
      osWritebackDCache(nextBuf, taskCount * 0xA10, taskCount);
      gGraphicsConfig(task);
      sWorkerPendingCallback = 1;
    }
    sVoiceAllocCursor ^= 1;
    if (gSoundWorkerActive != 0)
    {
      updateVoiceRingBuffers();
    }
  }
  else
  {
    sAudioReadIndex = targetIndex;
  }
  signalWorkerLock();
  return;
}
