#include <stdio.h>
#include <stdlib.h>

void maxSlidingWindow(int nums[], int n, int k, int answer[]) {
    int deque[100005];
    int front = 0, rear = -1;

    for (int i = 0; i < n; i++) {
        /* Remove indices that are outside the current window. */
        while (front <= rear && deque[front] <= i - k) front++;

        /* Keep deque values in decreasing order. */
        while (front <= rear && nums[deque[rear]] <= nums[i]) rear--;

        deque[++rear] = i;

        if (i >= k - 1)
            answer[i - k + 1] = nums[deque[front]];
    }
}

int main(void) {
    int n, k, nums[100005], answer[100005];
    printf("Enter array size: ");
    scanf("%d", &n);
    if (n < 1 || n > 100000) return 0;

    printf("Enter array elements: ");
    for (int i = 0; i < n; i++) scanf("%d", &nums[i]);

    printf("Enter window size k: ");
    scanf("%d", &k);
    if (k < 1 || k > n) {
        printf("Invalid window size.\\n");
        return 0;
    }

    maxSlidingWindow(nums, n, k, answer);
    printf("Maximum of each window: ");
    for (int i = 0; i <= n - k; i++) printf("%d ", answer[i]);
    printf("\\n");
    return 0;
}
