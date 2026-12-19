#include <stdio.h>
int count[2001];
int main() {
    int n, i, found = 0, arr[1000];
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        count[arr[i] + 1000]++;
    }

    printf("Unique elements: ");
    for (i = 0; i < n; i++) {
        if (count[arr[i] + 1000] == 1) {
            printf("%d ", arr[i]);
            found = 1;
        }
    }
    if (!found) printf("No unique elements");
    return 0;
}
