#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
extern u8 D_800B269F[];
extern u8 gLzLengthExtraBits[];
extern u16 gLzDistanceBase[];
extern s8 gLzDistExtraBits[];
extern u32 gHuffCodeLengthBuf[];
extern u32 gHuffCodeWords[];
extern u32 gHuffSortedSymbols[];
extern u16 gLzLitLenHuffTable[];
extern u16 gLzDistHuffTable[];
extern u8 gLzHuffPrefixMaxLen[];
extern u32 gHuffLengthCounts[];

#define RD(dst, c, mask) \
  bits -= (c); \
  if (bits < 0) { \
    dst = word; word = nxt; nxt = *p++; \
    dst = (dst + (word << (bits + (c)))) & (mask); \
    word >>= -bits; bits += 32; \
  } else { \
    dst = word & (mask); word >>= (c); \
  }

/* Decodes a Huffman/LZ-compressed stream from the state's input buffer into its output buffer. */ void func_800134D0(void *arg0)
{
  u32 *gp;
  u32 *H;
  u32 *r_n1;
  u32 x_n31;
  s32 bits;
  u8 *out;
  u32 *in;
  u32 *q4;
  u32 word;
  u32 *q1;
  u32 *q1b;
  u16 *tab;
  u32 i;
  u32 *q3;
  u32 a;
  u32 m;
  s32 phase;
  u8 *src;
  u32 x_n3;
  u32 eb;
  u32 c;
  u32 n9;
  u32 *q2;
  u32 k;
  u32 *p;
  u32 nxt;
  u32 sp1C;
  u32 y_n29;
  u32 tb;
  u32 zz3;

  out = *(u8 **)((char *)arg0 + 0);
  sp1C = 0;
  H = gHuffLengthCounts;
  in = *(u32 **)((char *)arg0 + 4);
  word = in[3];
  nxt = in[4];
  p = in + 5;
  bits = 0x20;
  do {
    RD(a, 1, 1);
    if (a == 0) {
      RD(c, 15, 0x7FFF);
      if (c-- > 0) {
        do {
          RD(a, 8, 0xFF);
          *out++ = a;
        } while (c-- > 0);
      }
    } else {
/*@Rs*/
      phase = 1;
      do {
        tab = gLzDistHuffTable;
        tb = 8;
        if (phase-- != 0) {
          tab = gLzLitLenHuffTable;
          tb = 10;
        }
        RD(a, 9, 0x1FF);
        n9 = a; if (a != 0) {
          /*@R1*/
          for (i = 1; i < 0x21; i++) {
            H[i] = 0;
          }
          i = 0;
          q1 = gHuffCodeLengthBuf;
          do {
            RD(a, 1, 1);
            if (a == 1) {
              RD(sp1C, 4, 0xF);
            }
            *q1 = sp1C;
            { u32 hv = H[sp1C] + 1; i++; H[sp1C] = hv; }
            q1++;
          } while (i < n9);
/*@R2*/
          gHuffLengthCounts[0] = 0;
          k = 0;
          for (i = 1; i < 16; i++) {
            y_n29 = 0;
            if (y_n29 < n9) {
              q1b = gHuffCodeLengthBuf;
              r_n1 = gHuffSortedSymbols + k;
              do {
                if (*q1b == i) {
                  *r_n1++ = y_n29;
                  k++;
                }
                y_n29++;
                q1b++;
              } while (y_n29 < n9);
            }
          }
/*@R3*/
          k = 0;
          for (c = 1; c < 16; c++) {
            i = 1;
            if (H[c] != 0) {
              u32 *lim = H + c;
              r_n1 = gHuffCodeLengthBuf + k;
              do {
                *r_n1++ = c;
                i++;
                k++;
              } while (*lim >= i);
            }
          }
/*@R4*/
          gHuffCodeLengthBuf[k] = 0;
          c = gHuffCodeLengthBuf[0];
          i = 0;
          k = 0;
          if (c != 0) {
            do {
              while (gHuffCodeLengthBuf[k] == c) {
                y_n29 = i | (1 << c);
                i++;
                gHuffCodeWords[k] = 0;
                do {
                  gHuffCodeWords[k] = gHuffCodeWords[k] * 2 + (y_n29 & 1);
                  y_n29 >>= 1;
                } while (y_n29 != 1);
                k++;
              }
              i *= 2;
              c++;
            } while (*(u32 *)((char *)gHuffCodeLengthBuf + (k << 2)) != 0);
            i = 0;
          }
          {
/*@R5*/
            u8 *bz = gLzHuffPrefixMaxLen;
            g158: {
              *bz++ = 0;
              i++;
            } if ((i >> tb) == 0) goto g158;
          }
/*@R6*/
          k = 0;
          c = 1;
          if (c < tb) {
            u32 off = 4;
            q3 = H + 1;
            g169: {
              i = 1;
              if (*q3 != 0) {
                u32 t5 = 1 << c; u32 t6;
                u32 *lim; gp = gHuffLengthCounts; lim = (u32 *)((char *)gp + off);
                do {
                  a = gHuffCodeWords[k];
                  do {
                    tab[a] = (gHuffSortedSymbols[k] << 7) + c;
                    a += t5;
                  } while ((a >> tb) == 0);
                  i++;
                  do { k++; t6 = *lim; } while (0);
                } while (t6 >= i);
              }
              do { off += 4; c++; q3++; } while (0);
            } if (c < tb) goto g169;
          }
/*@R7*/
          m = k;
          if (c < 16) {
            u32 mk = (1 << tb) - 1;
            u32 off = c * 4;
            do {
              i = 1;
              if (H[c] != 0) {
                u32 *lim; gp = gHuffLengthCounts; lim = (u32 *)((char *)gp + off);
                do {
                  u32 ix;
                  a = gHuffCodeWords[k];
                  ix = a & mk;
                  y_n29 = gHuffCodeLengthBuf[k];
                  i++;
                  if (gLzHuffPrefixMaxLen[ix] < y_n29) {
                    gLzHuffPrefixMaxLen[ix] = y_n29;
                  }
                  k++;
                } while (*lim >= i);
              }
              off += 4;
              c++;
            } while (c < 16);
          }
          {
/*@R8*/
            a = 0;
            i = 0;
            do {
              u8 b = gLzHuffPrefixMaxLen[i];
              if (b != 0) {
                if ((u32)(b - tb) < 8) {
                  tab[i] = (a << 7) + ((b - tb) << 4);
                  a += 1 << (gLzHuffPrefixMaxLen[i] - tb);
                } else {
                  *(s32 *)((char *)arg0 + 0x1C) = -8;
                  return;
                }
              }
              i++;
            } while ((i >> tb) == 0);
/*@R9*/
            c = tb;
            if (a >= 0x200) {
              *(s32 *)((char *)arg0 + 0x1C) = -9;
              return;
            }
            k = m;
            if (c < 16) {
              u32 t5 = 1 << c;
              u32 mask = t5 - 1;
              u32 off = c * 4;
              do {
                i = 1;
                if (H[c] != 0) {
                  u32 *lim; gp = gHuffLengthCounts; lim = (u32 *)((char *)gp + off);
                  do {
                    u16 ent; u32 vx, vy;
                    a = gHuffCodeWords[k];
                    ent = tab[a & mask];
                    y_n29 = a >> tb;
                    do {
                      u32 o2 = y_n29 * 2;
                      u32 o1 = ((ent >> 7) + t5) * 2;
                      vx = gHuffSortedSymbols[k];
                      vy = gHuffCodeLengthBuf[k];
                      *(u16 *)(o2 + (u32)((char *)tab + o1)) = (vx << 7) + vy;
                      y_n29 += 1 << (gHuffCodeLengthBuf[k] - tb);
                    } while ((y_n29 >> (a = ((ent >> 4) % 8))) == 0);
                    i++;
                    k++;
                  } while (*lim >= i);
                }
                do { do { do { off += 4; } while (0); } while (0); } while (0);
                c++;
              } while (c < 16);
            }
          }
        }
      } while (phase >= 0);
/*@Rd*/
      for (;;) {
        if (bits < 15) {
          x_n31 = word + (nxt << bits);
        } else {
          x_n31 = word;
        }
        c = gLzLitLenHuffTable[x_n31 & 0x3FF];
        zz3 = c & 0xF;
        if (zz3 == 0) {
          c = (gLzLitLenHuffTable + 0x400 + (c >> 7))[(x_n31 >> 10) & ((1 << ((c >> 4) & 7)) - 1)];
          zz3 = c & 0xF;
        }
        bits -= zz3;
        word >>= zz3;
        if (bits < 0) {
          word = nxt;
          nxt = *p++;
          word >>= -bits;
          bits += 32;
        }
        c = c >> 7;
        if (c < 0x100) {
          *out++ = c;
          continue;
        }
        if (c == 0x100) {
          break;
        }
/*@Re1*/
        eb = gLzLengthExtraBits[c];
        a = 0;
        if (eb != 0) {
          RD(a, eb, (1 << eb) - 1);
        }
        c = D_800B269F[c] + a + 3;
/*@Rl2*/
        if (bits < 15) {
          x_n31 = word + (nxt << bits);
        } else {
          x_n31 = word;
        }
        y_n29 = gLzDistHuffTable[x_n31 & 0xFF];
        zz3 = y_n29 & 0xF;
        if (zz3 == 0) {
          y_n29 = (gLzDistHuffTable + 0x100 + (y_n29 >> 7))[(x_n31 >> 8) & ((1 << ((y_n29 >> 4) & 7)) - 1)];
          zz3 = y_n29 & 0xF;
        }
        bits -= zz3;
        word >>= zz3;
        if (bits < 0) {
          word = nxt;
          nxt = *p++;
          word >>= -bits;
          bits += 32;
        }
        y_n29 = y_n29 >> 7;
/*@Re2*/
        eb = gLzDistExtraBits[y_n29];
        a = 0;
        if (eb != 0) {
          RD(a, eb, (1 << eb) - 1);
        }
        y_n29 = gLzDistanceBase[y_n29] + a;
/*@Rc*/
        src = out - y_n29 - 1;
        if (y_n29 == 0) {
          u8 cb = *src;
          do {
            *out++ = cb;
          } while (--c != 0);
        } else {
          do {
            *out++ = *src++;
          } while (--c != 0);
        }
      }
    }
/*@Rt*/
    RD(a, 1, 1);
  } while (a == 0);
}



