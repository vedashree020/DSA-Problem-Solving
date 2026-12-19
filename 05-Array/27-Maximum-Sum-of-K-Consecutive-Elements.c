#include <stdio.h>
int arr[100000];
int main() {
    int n, k, i;
    long long sum = 0, max;
    scanf("%d %d", &n, &k);
    for (i = 0; i < n; i++) scanf("%d", &arr[i]);

    if (k < 1 || n < k) {
        printf("-1");
        return 0;
    }

    for (i = 0; i < k; i++) sum += arr[i];
    max = sum;

    for (i = k; i < n; i++) {
        sum += arr[i] - arr[i - k];
        if (sum > max) max = sum;
    }
    printf("%lld", max);
    return 0;
}
