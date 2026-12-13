#include "decompdecomp_sync_b83104f49c3329eeed86.h"
#line 1 "func.c"
s32 clipVertices(s32);
extern void *clip_result_verts;
extern char gClipVertexBufferA[];
extern char gClipVertexY[];
extern char gClipDepthBuffer[];
#define FIELD(p, offset) (*(f32 *)((char *)(p) + (offset)))

/* Copies input vertices into the clip buffer with reciprocal depth, clips them, and writes the clipped vertices out with reciprocal depth again; returns the clipped vertex count. */ s32 func_8003F83C(void *outVerts, void *inVerts, s32 vertCount) {
    f32 invZ;
    f32 one;
    s32 clippedCount;
    s32 i;
    s32 offset;
    char *dst;
    char *src;
    char *clipped;
    char frame[16];

    src = inVerts;
    i = 0;
    if (vertCount > 0) {
        one = 1.0f;
        offset = 0;
        do {
            *(f32 *)(gClipVertexBufferA + offset) = FIELD(src, 0);
            *(f32 *)(gClipVertexY + offset) = FIELD(src, 4);
            invZ = one / FIELD(src, 8);
            i++;
            src += 0x24;
            *(f32 *)(gClipDepthBuffer + offset) = invZ;
            offset += 0x24;
        } while (i < vertCount);
    }
    clippedCount = clipVertices(vertCount);
    i = 0;
    if (clippedCount > 0) {
        one = 1.0f;
        dst = outVerts;
        clipped = clip_result_verts;
        do {
            FIELD(dst, 0) = FIELD(clipped, 0);
            FIELD(dst, 4) = FIELD(clipped, 4);
            invZ = one / FIELD(clipped, 8);
            i++;
            clipped += 0x24;
            FIELD(dst, 8) = invZ;
            dst += 0x24;
        } while (i < clippedCount);
    }
    return clippedCount;
}
