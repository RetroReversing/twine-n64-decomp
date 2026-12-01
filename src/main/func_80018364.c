#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[2];
    u8 width;
    u8 pad3[2];
} Glyph18364;

typedef struct {
    u8 pad0[8];
    Glyph18364 *glyphs;
    u8 padC[4];
    u8 spaceWidth;
    s8 spacing;
} Font18364;

s32 *getFont(u32);
u16 getGlyphWidth(Font18364 *, char *);

/* Counts the lines of text, breaking on newlines and on word-wrap at the width set by control codes 3/4. */
s32 func_80018364(char *text, u16 textLength, u32 fontId) {
    u32 wrapWidth = 0;
    s32 lineWidth = 0;
    Font18364 *font = (Font18364 *)getFont(fontId);
    u16 length = textLength;
    s32 lineCount;
    u32 i;
    u8 ch;

    if (font == NULL) {
        return 0;
    }
    lineCount = 1;
    if (length != 0) {
        i = 0;
        do {
            ch = text[i];
            switch (ch) {
            case 6:
                i++;
                break;
            case 3:
            case 4:
                i++;
                wrapWidth = (s8)text[i] * 2;
                break;
            case 9:
            case 32:
                lineWidth += font->spaceWidth;
                break;
            case 10:
                lineCount++;
                break;
            case 1:
            case 2:
                break;
            default:
                if (wrapWidth != 0 && lineWidth + getGlyphWidth(font, text + i) >= wrapWidth) {
                    lineWidth = 0;
                    lineCount++;
                }
                lineWidth += (font->glyphs + ch - 33)->width + font->spacing;
                break;
            }
            i++;
        } while (i < length);
    }
    return lineCount;
}

