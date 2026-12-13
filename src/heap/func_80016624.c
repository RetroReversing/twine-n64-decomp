#include "decompdecomp_sync_88bd61d1876deabb6287.h"
#line 1 "func.c"
typedef struct Node { struct Node *prev, *next; } Node;
extern void linkNodeAfter(Node *, void *);
/* Unlinks node from the singly-walked list starting at head, then calls the follow-up handler on it. */ void func_80016624(Node *node, Node *head, void *extra) {
    Node *cur = head->next, *prev = cur;
    while (cur) {
        if (cur == node) {
            if (prev != node) {
                prev->next = node->next;
                if (node->next) node->next->prev = prev;
            } else {
                head->next = node->next;
                if (node->next) node->next->prev = head;
            }
            break;
        }
        prev = cur;
        cur = cur->next;
    }
    linkNodeAfter(node, extra);
}

