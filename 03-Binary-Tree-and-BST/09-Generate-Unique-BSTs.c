#include <stdio.h>
#include <stdlib.h>

struct TreeNode { int data; struct TreeNode *left, *right; };

struct TreeNode *newNode(int value) {
    struct TreeNode *node = malloc(sizeof(struct TreeNode));
    node->data = value; node->left = node->right = NULL;
    return node;
}

/* Creates every BST whose values are from start through end. */
struct TreeNode **generate(int start, int end, int *count) {
    if (start > end) {
        struct TreeNode **result = malloc(sizeof(struct TreeNode *));
        result[0] = NULL;
        *count = 1;
        return result;
    }

    struct TreeNode **result = NULL;
    *count = 0;

    for (int rootValue = start; rootValue <= end; rootValue++) {
        int leftCount, rightCount;
        struct TreeNode **leftTrees = generate(start, rootValue - 1, &leftCount);
        struct TreeNode **rightTrees = generate(rootValue + 1, end, &rightCount);

        for (int i = 0; i < leftCount; i++) {
            for (int j = 0; j < rightCount; j++) {
                struct TreeNode *root = newNode(rootValue);
                root->left = leftTrees[i];
                root->right = rightTrees[j];
                result = realloc(result, (*count + 1) * sizeof(struct TreeNode *));
                result[(*count)++] = root;
            }
        }
        free(leftTrees);
        free(rightTrees);
    }
    return result;
}

/* Preorder with # representing a missing child shows the tree structure. */
void printTree(struct TreeNode *root) {
    if (root == NULL) { printf("# "); return; }
    printf("%d ", root->data);
    printTree(root->left);
    printTree(root->right);
}

int main(void) {
    int n, count;
    printf("Enter n (1 to 8): ");
    scanf("%d", &n);
    if (n < 1 || n > 8) {
        printf("Invalid input.\\n");
        return 0;
    }

    struct TreeNode **trees = generate(1, n, &count);
    printf("Total unique BSTs: %d\\n", count);
    for (int i = 0; i < count; i++) {
        printf("Tree %d: ", i + 1);
        printTree(trees[i]);
        printf("\\n");
    }
    free(trees);
    return 0;
}
