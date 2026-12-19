#include <stdio.h>
int main() {
    int n, i, j, count, arr[1000], visited[1000] = {0};
    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", &arr[i]);

    for (i = 0; i < n; i++) {
        if (visited[i]) continue;
        count = 1;
        for (j = i + 1; j < n; j++) {
            if (arr[j] == arr[i]) {
                count++;
                visited[j] = 1;
            }
        }
        printf("%d occurs %d times\n", arr[i], count);
    }
    return 0;
}
