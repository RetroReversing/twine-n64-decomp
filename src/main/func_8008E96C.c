#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
extern s32 soundResolveHandle(u32);
extern s32 voiceStoreParam(s32, s32, u8, s32);
extern s32 gVoiceChannelTable, sSoundVoiceFlags, sSoundVoiceHandle;
extern u8 D_8010D76F, D_8010D779;
/* Resolves a sound handle and writes parameter 7 on its voice and every voice linked after it, stopping when a handle no longer matches. */ s32 func_8008E96C(u32 soundId, s32 value) {
    s32 index, offset, handle, result, ret, end;
    result = -1;
    handle = soundResolveHandle(soundId);
    if (handle == result) goto done;
    end = -1;
    {
again:
        index = handle & 0xff;
        offset = index * 0x1a0;
        if (*(s32 *)((s8 *)&sSoundVoiceHandle + offset) != handle) goto done;
        {
            if (*(s32 *)((s8 *)&sSoundVoiceFlags + offset) & 2) {
                voiceStoreParam(7, index, *(&D_8010D779 + offset), value & 0xff);
            } else {
                voiceStoreParam(7, index, *(&D_8010D76F + index * 0x1a0), value & 0xff);
            }
            handle = *(s32 *)((s8 *)&gVoiceChannelTable + index * 0x1a0);
            result = 0;
            if (handle != end) goto again;
        }
    }
done:
    return result;
}
