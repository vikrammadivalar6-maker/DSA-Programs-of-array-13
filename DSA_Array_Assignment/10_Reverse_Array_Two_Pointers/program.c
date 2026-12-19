#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n, left, right;
    long long *a;

    scanf("%d", &n);
    if (n < 1 || n > 1000000) return 0;

    a = (long long *)malloc((size_t)n * sizeof(long long));
    if (a == NULL) return 1;

    for (int i = 0; i < n; i++) scanf("%lld", &a[i]);

    left = 0;
    right = n - 1;
    while (left < right) {
        long long temp = a[left];
        a[left] = a[right];
        a[right] = temp;
        left++;
        right--;
    }

    for (int i = 0; i < n; i++)
        printf("%lld%s", a[i], i == n - 1 ? "\n" : " ");

    free(a);
    return 0;
}
