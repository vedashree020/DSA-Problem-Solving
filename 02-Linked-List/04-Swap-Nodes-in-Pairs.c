#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *insertEnd(struct Node *head, int value) {
    struct Node *node = malloc(sizeof(struct Node));
    node->data = value; node->next = NULL;
    if (head == NULL) return node;
    struct Node *temp = head;
    while (temp->next) temp = temp->next;
    temp->next = node;
    return head;
}

struct Node *swapPairs(struct Node *head) {
    struct Node dummy;
    dummy.next = head;
    struct Node *previous = &dummy;

    while (previous->next != NULL && previous->next->next != NULL) {
        struct Node *first = previous->next;
        struct Node *second = first->next;

        first->next = second->next;
        second->next = first;
        previous->next = second;

        previous = first;
    }
    return dummy.next;
}

void display(struct Node *head) {
    while (head) { printf("%d ", head->data); head = head->next; }
    printf("\\n");
}

int main(void) {
    struct Node *head = NULL;
    int n, x;
    printf("Enter number of nodes: ");
    scanf("%d", &n);
    printf("Enter node values: ");
    for (int i = 0; i < n; i++) { scanf("%d", &x); head = insertEnd(head, x); }

    head = swapPairs(head);
    printf("After swapping pairs: ");
    display(head);
    return 0;
}
