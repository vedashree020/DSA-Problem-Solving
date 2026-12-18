#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *newNode(int value) {
    struct Node *node = (struct Node *)malloc(sizeof(struct Node));
    if (node == NULL) exit(1);
    node->data = value;
    node->next = NULL;
    return node;
}

struct Node *insertEnd(struct Node *head, int value) {
    struct Node *node = newNode(value);
    if (head == NULL) return node;
    struct Node *temp = head;
    while (temp->next != NULL) temp = temp->next;
    temp->next = node;
    return head;
}

struct Node *mergeLists(struct Node *a, struct Node *b) {
    struct Node dummy;
    struct Node *tail = &dummy;
    dummy.next = NULL;

    while (a != NULL && b != NULL) {
        if (a->data <= b->data) {
            tail->next = a;
            a = a->next;
        } else {
            tail->next = b;
            b = b->next;
        }
        tail = tail->next;
    }
    tail->next = (a != NULL) ? a : b;
    return dummy.next;
}

void display(struct Node *head) {
    while (head != NULL) {
        printf("%d ", head->data);
        head = head->next;
    }
    printf("\\n");
}

int main(void) {
    struct Node *a = NULL, *b = NULL;
    int n, m, x;

    printf("Number of nodes in first sorted list: ");
    scanf("%d", &n);
    printf("Enter %d sorted values: ", n);
    for (int i = 0; i < n; i++) { scanf("%d", &x); a = insertEnd(a, x); }

    printf("Number of nodes in second sorted list: ");
    scanf("%d", &m);
    printf("Enter %d sorted values: ", m);
    for (int i = 0; i < m; i++) { scanf("%d", &x); b = insertEnd(b, x); }

    printf("Merged list: ");
    display(mergeLists(a, b));
    return 0;
}
