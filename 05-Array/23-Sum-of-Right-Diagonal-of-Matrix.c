#include <stdio.h>
#define MAX 100
int main() {
    int n, i, j, a[MAX][MAX];
    long long sum = 0;
    scanf("%d", &n);

    if (n < 1 || n > MAX) {
        printf("Invalid size");
        return 0;
    }

    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            scanf("%d", &a[i][j]);

    for (i = 0; i < n; i++) sum += a[i][n - 1 - i];
    printf("Sum of right diagonal: %lld", sum);
    return 0;
}
