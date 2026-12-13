#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
typedef struct { u32 words[4]; } ExceptionPreamble;
#define MMIO32(address) (*(volatile u32 *)(address))

extern void bzero(void *, s32);
extern void osWritebackDCache(void *, s32);
extern void func_800A8050(void *, s32);
extern u32 func_800A91E0(void);
extern u32 func_800A9200(void);
extern void osSetFpcCsr(u32);
extern void func_800A9230(u32);
extern void func_800A9240(u32);
extern s32 osPiRawReadIo(u32, u32 *);
extern s32 osPiRawWriteIo(u32, u32);
extern void func_800A95C0(void);
extern void func_800A9620(void);
extern u64 divideU64(u64, u64);
extern void func_800A71C0(void);
extern ExceptionPreamble D_80000000;
extern s32 osTvType, D_8000030C;
extern u8 D_8000031C[];
extern u64 osClockRate;
extern s32 osViClock, gOsInitialized;
extern u8 gPiBusTimingTag, gPiDom2Latency, gPiDom2PageSize, gPiDom2Release, gPiDom2PulseWidth;
extern u8 sPiBusTimingCacheTag, gPiDom1Latency, gPiDom1PageSize, gPiDom1Release, gPiDom1PulseWidth;

/* Boots the libultra system: sets up the PI/SI/RI hardware, copies the exception vectors, and reads the cart timing and TV type. */ void func_800A6908(void)
{
    u32 pif;
    u32 dom1Latency, dom1Pulse, dom1Page, dom1Release;
    u32 dom2Latency, dom2Pulse, dom2Page, dom2Release;
    s32 clock;

    gOsInitialized = 1;
    func_800A9230(func_800A9200() | 0x20000000);
    osSetFpcCsr(0x01000800);
    func_800A9240(0x04900000);
    while (osPiRawReadIo(0x1FC007FC, &pif) != 0) {}
    while (osPiRawWriteIo(0x1FC007FC, pif | 8) != 0) {}

    *(ExceptionPreamble *)0x80000000 = *(const ExceptionPreamble *)func_800A71C0;
    *(ExceptionPreamble *)0x80000080 = *(const ExceptionPreamble *)func_800A71C0;
    *(ExceptionPreamble *)0x80000100 = *(const ExceptionPreamble *)func_800A71C0;
    *(ExceptionPreamble *)0x80000180 = *(const ExceptionPreamble *)func_800A71C0;
    osWritebackDCache((void *)0x80000000, 0x190);
    func_800A8050((void *)0x80000000, 0x190);

    dom1Latency = MMIO32(0xA4600014);
    dom1Pulse = MMIO32(0xA4600018);
    dom1Page = MMIO32(0xA460001C);
    dom1Release = MMIO32(0xA4600020);
    dom2Latency = MMIO32(0xA4600024);
    dom2Pulse = MMIO32(0xA4600028);
    dom2Page = MMIO32(0xA460002C);
    dom2Release = MMIO32(0xA4600030);
    sPiBusTimingCacheTag = 7;
    gPiBusTimingTag = 7;
    gPiDom1Latency = dom1Latency;
    gPiDom1PulseWidth = dom1Pulse;
    gPiDom1PageSize = dom1Page;
    gPiDom1Release = dom1Release;
    gPiDom2Latency = dom2Latency;
    gPiDom2PulseWidth = dom2Pulse;
    gPiDom2PageSize = dom2Page;
    gPiDom2Release = dom2Release;
    func_800A9620();
    func_800A95C0();

    osClockRate = divideU64(osClockRate * 3, 4);
    if (D_8000030C == 0) {
        bzero(D_8000031C, 0x40);
    }
    if (osTvType == 0) {
        osViClock = 0x02F5B2D2;
    } else if (osTvType == 2) {
        osViClock = 0x02E6025C;
    } else {
        osViClock = 0x02E6D354;
    }
    if (func_800A91E0() & 0x1000) {
        for (;;) {}
    }
    MMIO32(0xA4500008) = 1;
    MMIO32(0xA4500010) = 0x3FFF;
    MMIO32(0xA4500014) = 0xF;
}

