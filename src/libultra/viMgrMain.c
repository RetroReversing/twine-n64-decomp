#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
/* VI manager thread: waits on the retrace message queue, applies the VI context every frame,
 * posts the vertical-retrace message every few frames, and tracks frame counts. */
extern u16 sViRetraceCountdown;
extern u32 __osViIntrCount, __osBaseCounter;
extern u64 __osCurrentTime;
void *getViPendingContext(void);
void vi_apply_context(void);
u32 __osGetCount(void);
void __osTimerInterrupt(void);
void osRecvMesg(s32, void *, s32);
void osSendMesg(s32, s32, s32);

#define F(p, t, o) (*(t *)((u8 *)(p) + (o)))

void viMgrMain(void *arg0) {
    u16 *msg = NULL;
    s32 first = 0;
    u32 count;
    void *ctx;
    void *q;

    ctx = arg0;
    sViRetraceCountdown = F(getViPendingContext(), u16, 2);
    if (!sViRetraceCountdown) {
        sViRetraceCountdown = 1;
    }
    first = 0;
    q = ctx;
    for (;;) {
        osRecvMesg(F(q, s32, 12), &msg, 1);
        switch (*msg) {
        case 13:
            vi_apply_context();
            if (--sViRetraceCountdown == 0) {
                ctx = getViPendingContext();
                if (F(ctx, s32, 16)) {
                    osSendMesg(F(ctx, s32, 16), F(ctx, s32, 20), 0);
                }
                sViRetraceCountdown = F(ctx, u16, 2);
            }
            __osViIntrCount++;
            if (first) {
                first = 0;
                count = __osGetCount();
                __osCurrentTime = count;
            }
            count = __osBaseCounter;
            __osBaseCounter = __osGetCount();
            count = __osBaseCounter - count;
            __osCurrentTime += count;
            break;
        case 14:
            __osTimerInterrupt();
            break;
        }
    }
}
