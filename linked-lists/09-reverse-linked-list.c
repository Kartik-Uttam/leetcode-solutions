#include <stdio.h>
#include <stdlib.h>

struct ListNode {
    int val;
    struct ListNode* next;
};

struct ListNode* reverseList(struct ListNode* head) {
    struct ListNode *prev = NULL, *curr = head;
    while (curr) {
        struct ListNode* next = curr->next;   // aage ka node pehle save karo
        curr->next = prev;                    // link ulta karo
        prev = curr;
        curr = next;
    }
    return prev;                              // prev ab naya head hai
}

struct ListNode* newNode(int v) {
    struct ListNode* n = malloc(sizeof(struct ListNode));
    n->val = v;
    n->next = NULL;
    return n;
}

void show(struct ListNode* h) {
    while (h) { printf("%d ", h->val); h = h->next; }
    printf("\n");
}

int main() {
    struct ListNode* h = newNode(1);
    h->next = newNode(2);
    h->next->next = newNode(3);
    h = reverseList(h);
    show(h);                                  // expect 3 2 1
    h = reverseList(NULL);                    // edge: empty list
    show(h);                                  // expect (khali line)
    return 0;
}