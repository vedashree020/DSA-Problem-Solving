#include <stdio.h>
int main() {
    int n, i, arr[1000], max, min;
    int sl = 0, ss = 0, hasSL = 0, hasSS = 0;
    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", &arr[i]);

    max = min = arr[0];
    for (i = 1; i < n; i++) {
        if (arr[i] > max) max = arr[i];
        if (arr[i] < min) min = arr[i];
    }

    for (i = 0; i < n; i++) {
        if (arr[i] < max && (!hasSL || arr[i] > sl))
            sl = arr[i], hasSL = 1;
        if (arr[i] > min && (!hasSS || arr[i] < ss))
            ss = arr[i], hasSS = 1;
    }

    if (!hasSL || !hasSS) {
        printf("Not enough distinct elements");
        return 0;
    }
    printf("Second largest: %d\n", sl);
    printf("Second smallest: %d", ss);
    return 0;
}
