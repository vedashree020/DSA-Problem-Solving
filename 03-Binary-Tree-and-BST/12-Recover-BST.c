#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

struct TreeNode { int data; struct TreeNode *left, *right; };

struct TreeNode *newNode(int value) {
    struct TreeNode *node = malloc(sizeof(struct TreeNode));
    node->data = value; node->left = node->right = NULL;
    return node;
}

struct TreeNode *first = NULL, *second = NULL, *previous = NULL;

void findSwappedNodes(struct TreeNode *root) {
    if (root == NULL) return;

    findSwappedNodes(root->left);

    if (previous != NULL && previous->data > root->data) {
        if (first == NULL) first = previous;
        second = root;
    }
    previous = root;

    findSwappedNodes(root->right);
}

void recoverTree(struct TreeNode *root) {
    first = second = previous = NULL;
    findSwappedNodes(root);

    if (first != NULL && second != NULL) {
        int temp = first->data;
        first->data = second->data;
        second->data = temp;
    }
}

void inorder(struct TreeNode *root) {
    if (!root) return;
    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}

int main(void) {
    /* Sample BST with 1 and 3 swapped: [1, 3, null, null, 2] */
    struct TreeNode *root = newNode(1);
    root->left = newNode(3);
    root->left->right = newNode(2);

    recoverTree(root);
    printf("Recovered BST inorder: ");
    inorder(root);
    printf("\\n");
    return 0;
}
