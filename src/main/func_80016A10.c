#include "decompdecomp_sync_71291201bb728369ce2c.h"
#line 1 "func.c"
/* Inserts node into the list directly after anchor; anchor's prev link is cleared. */
void func_80016A10(LinkedObject *node, LinkedObject *anchor) {
    LinkedObject *oldNext;

    oldNext = anchor->next;
    if (oldNext != NULL) {
        oldNext->prev = node;
    }
    node->next = anchor->next;
    node->prev = anchor;
    anchor->next = node;
    anchor->prev = 0;
}

