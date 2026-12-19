#include <stdio.h>
int arr[100000];
int main() {
    int n, i, candidate = 0, count = 0, freq = 0;
    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", &arr[i]);

    for (i = 0; i < n; i++) {
        if (count == 0) {
            candidate = arr[i];
            count = 1;
        } else if (arr[i] == candidate) count++;
        else count--;
    }

    for (i = 0; i < n; i++)
        if (arr[i] == candidate) freq++;

    if (2 * freq > n) printf("%d", candidate);
    else printf("-1");
    return 0;
}
