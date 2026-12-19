#include <stdio.h>
int nums[10000];
int main() {
    int n, i, j;
    long long target;
    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", &nums[i]);
    scanf("%lld", &target);

    for (i = 0; i < n; i++) {
        for (j = i + 1; j < n; j++) {
            if ((long long)nums[i] + nums[j] == target) {
                printf("[%d,%d]", i, j);
                return 0;
            }
        }
    }
    return 0;
}
