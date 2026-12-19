#include <stdio.h>

int main(void) {
    int n, k, i;
    long long a[100000], windowSum = 0, maxSum;

    scanf("%d %d", &n, &k);
    for (i = 0; i < n; i++) scanf("%lld", &a[i]);

    if (k < 1 || n < k) {
        printf("-1\n");
        return 0;
    }

    for (i = 0; i < k; i++) windowSum += a[i];
    maxSum = windowSum;

    for (i = k; i < n; i++) {
        windowSum += a[i] - a[i - k];
        if (windowSum > maxSum) maxSum = windowSum;
    }

    printf("%lld\n", maxSum);
    return 0;
}
