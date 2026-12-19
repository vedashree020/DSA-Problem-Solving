#include <stdio.h>
int main() {
    int arr[100], n, i, pos, val;
    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", &arr[i]);

    scanf("%d %d", &pos, &val);
    if (pos < 1 || pos > n + 1) {
        printf("Invalid insert position");
        return 0;
    }

    for (i = n; i >= pos; i--) arr[i] = arr[i - 1];
    arr[pos - 1] = val;
    n++;

    printf("After insertion: ");
    for (i = 0; i < n; i++) printf("%d ", arr[i]);

    scanf("%d", &pos);
    if (pos < 1 || pos > n) {
        printf("\nInvalid delete position");
        return 0;
    }

    for (i = pos - 1; i < n - 1; i++) arr[i] = arr[i + 1];
    n--;

    printf("\nAfter deletion: ");
    for (i = 0; i < n; i++) printf("%d ", arr[i]);
    return 0;
}
