#include <stdio.h>

long long countBST(int n) {
    long long dp[20] = {0};
    dp[0] = 1;
    dp[1] = 1;

    for (int nodes = 2; nodes <= n; nodes++) {
        for (int root = 1; root <= nodes; root++) {
            dp[nodes] += dp[root - 1] * dp[nodes - root];
        }
    }
    return dp[n];
}

int main(void) {
    int n;
    printf("Enter number of nodes (1 to 19): ");
    scanf("%d", &n);

    if (n < 1 || n > 19) {
        printf("Invalid input.\\n");
        return 0;
    }
    printf("Number of unique BSTs = %lld\\n", countBST(n));
    return 0;
}
