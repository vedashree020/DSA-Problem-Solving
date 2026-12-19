#include <stdio.h>
int main() {
    int n, i, j, k = 0, arr[1000], res[1000];
    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", &arr[i]);

    for (i = 0; i < n; i++) {
        int dup = 0;
        for (j = 0; j < k; j++)
            if (res[j] == arr[i]) { dup = 1; break; }
        if (!dup) res[k++] = arr[i];
    }

    for (i = 0; i < k; i++) printf("%d ", res[i]);
    return 0;
}
