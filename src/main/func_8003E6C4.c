#include "decompdecomp_sync_88bd61d1876deabb6287.h"
#line 1 "func.c"
typedef struct Node { struct Node *next, *prev; char pad[24]; struct Node *owner; } Node;
/* Links node into the list right after anchor and records anchor as its owner. */ void func_8003E6C4(Node *anchor, Node *node) {
 if (anchor->next) anchor->next->prev = node;
 node->next = anchor->next;
 node->prev = anchor;
 anchor->next = node;
 anchor->prev = 0;
 node->owner = anchor;
}
