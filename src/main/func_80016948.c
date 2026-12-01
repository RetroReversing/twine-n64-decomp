#include "decompdecomp_sync_88bd61d1876deabb6287.h"
#line 1 "func.c"
typedef struct Node { char pad[16]; struct Node *next, *prev; } Node;
/* Appends newNode to the end of the doubly linked list starting at head (no-op if head is NULL). */ void func_80016948(Node *head, Node *newNode) {
 Node *tail;
 if (head) {
  tail=head;
  while ((head=tail->next)) tail=head;
  tail->next=newNode; newNode->prev=tail; newNode->next=0;
 }
}
