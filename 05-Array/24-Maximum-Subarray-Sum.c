#include <stdio.h>
int arr[100000];
int main() {
    int n, i;
    long long cur, best;
    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", &arr[i]);

    cur = best = arr[0];
    for (i = 1; i < n; i++) {
        cur = (cur + arr[i] > arr[i]) ? cur + arr[i] : arr[i];
        if (cur > best) best = cur;
    }
    printf("%lld", best);
    return 0;
}
