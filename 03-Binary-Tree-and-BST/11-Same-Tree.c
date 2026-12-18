#include <stdio.h>
#include <stdlib.h>

struct TreeNode { int data; struct TreeNode *left, *right; };

struct TreeNode *newNode(int value) {
    struct TreeNode *node = malloc(sizeof(struct TreeNode));
    node->data = value; node->left = node->right = NULL;
    return node;
}

int isSameTree(struct TreeNode *p, struct TreeNode *q) {
    if (p == NULL && q == NULL) return 1;
    if (p == NULL || q == NULL) return 0;
    return p->data == q->data &&
           isSameTree(p->left, q->left) &&
           isSameTree(p->right, q->right);
}

int main(void) {
    /* Two sample trees: both contain [1, 2, 3]. */
    struct TreeNode *p = newNode(1);
    p->left = newNode(2); p->right = newNode(3);

    struct TreeNode *q = newNode(1);
    q->left = newNode(2); q->right = newNode(3);

    printf("Are the trees same? %s\\n", isSameTree(p, q) ? "true" : "false");
    return 0;
}
