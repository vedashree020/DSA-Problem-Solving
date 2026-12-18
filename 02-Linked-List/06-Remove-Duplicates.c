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

struct Node *removeDuplicates(struct Node *head) {
    struct Node *current = head;
    while (current != NULL && current->next != NULL) {
        if (current->data == current->next->data) {
            struct Node *duplicate = current->next;
            current->next = duplicate->next;
            free(duplicate);
        } else {
            current = current->next;
        }
    }
    return head;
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
    printf("Enter values in sorted order: ");
    for (int i = 0; i < n; i++) { scanf("%d", &x); head = insertEnd(head, x); }

    head = removeDuplicates(head);
    printf("List after removing duplicates: ");
    display(head);
    return 0;
}
