#include <stdio.h>

int main(void) {
    int n, i, j;
    long long target, a[10000];

    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%lld", &a[i]);
    scanf("%lld", &target);

    for (i = 0; i < n; i++) {
        for (j = i + 1; j < n; j++) {
            if (a[i] + a[j] == target) {
                printf("[%d, %d]\n", i, j);
                return 0;
            }
        }
    }
    printf("No solution found.\n");
    return 0;
}
