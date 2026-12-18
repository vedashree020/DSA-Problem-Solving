#include <stdio.h>
#include <stdlib.h>

struct TreeNode { int data; struct TreeNode *left, *right; };

struct TreeNode *newNode(int value) {
    struct TreeNode *node = malloc(sizeof(struct TreeNode));
    node->data = value; node->left = node->right = NULL;
    return node;
}

void levelOrder(struct TreeNode *root) {
    if (root == NULL) {
        printf("Tree is empty.\\n");
        return;
    }

    struct TreeNode *queue[2005];
    int front = 0, rear = 0;
    queue[rear++] = root;

    while (front < rear) {
        int levelSize = rear - front;
        printf("[");
        for (int i = 0; i < levelSize; i++) {
            struct TreeNode *current = queue[front++];
            printf("%d", current->data);
            if (i < levelSize - 1) printf(", ");

            if (current->left) queue[rear++] = current->left;
            if (current->right) queue[rear++] = current->right;
        }
        printf("]\\n");
    }
}

int main(void) {
    /* Sample tree: [3, 9, 20, null, null, 15, 7] */
    struct TreeNode *root = newNode(3);
    root->left = newNode(9);
    root->right = newNode(20);
    root->right->left = newNode(15);
    root->right->right = newNode(7);

    printf("Level order traversal:\\n");
    levelOrder(root);
    return 0;
}
