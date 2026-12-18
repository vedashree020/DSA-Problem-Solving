#include <stdio.h>
#include <stdlib.h>

struct TreeNode { int data; struct TreeNode *left, *right; };

struct TreeNode *newNode(int value) {
    struct TreeNode *node = malloc(sizeof(struct TreeNode));
    node->data = value; node->left = node->right = NULL;
    return node;
}

int isMirror(struct TreeNode *a, struct TreeNode *b) {
    if (a == NULL && b == NULL) return 1;
    if (a == NULL || b == NULL) return 0;
    return a->data == b->data &&
           isMirror(a->left, b->right) &&
           isMirror(a->right, b->left);
}

int isSymmetric(struct TreeNode *root) {
    if (root == NULL) return 1;
    return isMirror(root->left, root->right);
}

int main(void) {
    /* Sample symmetric tree: [1, 2, 2, 3, 4, 4, 3] */
    struct TreeNode *root = newNode(1);
    root->left = newNode(2); root->right = newNode(2);
    root->left->left = newNode(3); root->left->right = newNode(4);
    root->right->left = newNode(4); root->right->right = newNode(3);

    printf("Is the tree symmetric? %s\\n", isSymmetric(root) ? "true" : "false");
    return 0;
}
