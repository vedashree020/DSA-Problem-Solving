#include <stdio.h>
#include <stdlib.h>

int longestSubarray(int nums[], int n, long long limit) {
    int maxDeque[100005], minDeque[100005];
    int maxFront = 0, maxRear = -1;
    int minFront = 0, minRear = -1;
    int left = 0, answer = 0;

    for (int right = 0; right < n; right++) {
        while (maxFront <= maxRear && nums[maxDeque[maxRear]] < nums[right])
            maxRear--;
        maxDeque[++maxRear] = right;

        while (minFront <= minRear && nums[minDeque[minRear]] > nums[right])
            minRear--;
        minDeque[++minRear] = right;

        while ((long long)nums[maxDeque[maxFront]] -
               (long long)nums[minDeque[minFront]] > limit) {
            left++;
            if (maxDeque[maxFront] < left) maxFront++;
            if (minDeque[minFront] < left) minFront++;
        }

        int length = right - left + 1;
        if (length > answer) answer = length;
    }
    return answer;
}

int main(void) {
    int n, nums[100005];
    long long limit;

    printf("Enter array size: ");
    scanf("%d", &n);
    if (n < 1 || n > 100000) return 0;

    printf("Enter array elements: ");
    for (int i = 0; i < n; i++) scanf("%d", &nums[i]);

    printf("Enter limit: ");
    scanf("%lld", &limit);

    printf("Longest valid subarray length = %d\\n",
           longestSubarray(nums, n, limit));
    return 0;
}
