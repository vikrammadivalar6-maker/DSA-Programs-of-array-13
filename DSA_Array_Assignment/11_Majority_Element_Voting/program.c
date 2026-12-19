#include <stdio.h>

int main(void) {
    int n, i, count = 0;
    long long x, candidate = 0;
    long long a[100000];

    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%lld", &a[i]);
        if (count == 0) { candidate = a[i]; count = 1; }
        else if (a[i] == candidate) count++;
        else count--;
    }

    count = 0;
    for (i = 0; i < n; i++)
        if (a[i] == candidate) count++;

    if (count > n / 2) printf("%lld\n", candidate);
    else printf("-1\n");
    return 0;
}
