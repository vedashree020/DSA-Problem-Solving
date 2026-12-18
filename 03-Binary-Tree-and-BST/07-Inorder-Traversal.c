#include <stdio.h>
#include <stdlib.h>

struct TreeNode { int data; struct TreeNode *left, *right; };

struct TreeNode *newNode(int value) {
    struct TreeNode *node = malloc(sizeof(struct TreeNode));
    node->data = value; node->left = node->right = NULL;
    return node;
}

void inorder(struct TreeNode *root) {
    if (root == NULL) return;
    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}

int main(void) {
    /* Sample tree:       1
                         / \\
                        2   3
    */
    struct TreeNode *root = newNode(1);
    root->left = newNode(2);
    root->right = newNode(3);

    printf("Inorder traversal: ");
    inorder(root);
    printf("\\n");
    return 0;
}
