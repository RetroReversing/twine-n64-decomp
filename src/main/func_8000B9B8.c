#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
/* Copies len bytes from ROM address src to RAM dst, using an aligned staging buffer when src or dst is misaligned. */
void romDmaRead(u8 *dst, s32 src, u32 len);
void *memcpy();
void func_8000B9B8(u8 *dst, s32 src, u32 len) {
    u8 buf[32];
    u32 n, align;
    s32 odd;
    if (len) {
        odd = src & 1;
        align = (u32)dst & 7;
        if ((src & 1) | ((u32)dst % 8 != 0)) {
            n = 8 - align;
            { s32 aligned_src = src - odd;
            if (len < n) n = len;
            romDmaRead(buf, aligned_src, (n + odd + 1) & ~1); }
            n = align;
            if (n == 0) n = 8;
            if (len < n) n = len;
            memcpy(dst, buf + odd, n);
            src += n + odd;
            dst += n;
            len -= n;
        }
        n = len & ~1;
        if (n) {
            romDmaRead(dst, src, n);
            src += n;
            dst += n;
        }
        if (len & 1) {
            romDmaRead(buf, src, 2);
            *dst = buf[0];
        }
    }
}

