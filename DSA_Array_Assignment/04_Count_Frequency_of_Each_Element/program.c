#include <stdio.h>

int main(void) {
    int n, i, j, count, seen[1000] = {0};
    long long a[1000];

    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%lld", &a[i]);

    for (i = 0; i < n; i++) {
        if (seen[i]) continue;
        count = 1;
        for (j = i + 1; j < n; j++) {
            if (a[i] == a[j]) { count++; seen[j] = 1; }
        }
        printf("%lld occurs %d time(s)\n", a[i], count);
    }
    return 0;
}
