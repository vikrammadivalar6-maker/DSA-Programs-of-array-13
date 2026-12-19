#include <stdio.h>

int main(void) {
    int n, i;
    long long x, currentSum, bestSum;

    scanf("%d", &n);
    if (n < 1 || n > 100000) return 0;

    scanf("%lld", &x);
    currentSum = bestSum = x;

    for (i = 1; i < n; i++) {
        scanf("%lld", &x);
        currentSum = (currentSum + x > x) ? currentSum + x : x;
        if (currentSum > bestSum) bestSum = currentSum;
    }

    printf("%lld\n", bestSum);
    return 0;
}
