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

struct Node *rotateRight(struct Node *head, int k) {
    if (head == NULL || head->next == NULL || k == 0) return head;

    int length = 1;
    struct Node *tail = head;
    while (tail->next != NULL) {
        tail = tail->next;
        length++;
    }

    k %= length;
    if (k == 0) return head;

    tail->next = head;  // Temporarily make a circular list
    int steps = length - k;
    struct Node *newTail = tail;

    while (steps--) newTail = newTail->next;

    struct Node *newHead = newTail->next;
    newTail->next = NULL;
    return newHead;
}

void display(struct Node *head) {
    while (head) { printf("%d ", head->data); head = head->next; }
    printf("\\n");
}

int main(void) {
    struct Node *head = NULL;
    int n, x;
    long long k;
    printf("Enter number of nodes: ");
    scanf("%d", &n);
    printf("Enter node values: ");
    for (int i = 0; i < n; i++) { scanf("%d", &x); head = insertEnd(head, x); }
    printf("Enter k: ");
    scanf("%lld", &k);

    head = rotateRight(head, (int)(k % (n ? n : 1)));
    printf("Rotated list: ");
    display(head);
    return 0;
}
