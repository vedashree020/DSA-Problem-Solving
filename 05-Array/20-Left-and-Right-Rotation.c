#include <stdio.h>
int main() {
    int n, k, i, arr[1000], left[1000], right[1000];
    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", &arr[i]);
    scanf("%d", &k);

    k %= n;
    for (i = 0; i < n; i++) {
        left[i] = arr[(i + k) % n];
        right[(i + k) % n] = arr[i];
    }

    printf("Left rotated: ");
    for (i = 0; i < n; i++) printf("%d ", left[i]);
    printf("\nRight rotated: ");
    for (i = 0; i < n; i++) printf("%d ", right[i]);
    return 0;
}
