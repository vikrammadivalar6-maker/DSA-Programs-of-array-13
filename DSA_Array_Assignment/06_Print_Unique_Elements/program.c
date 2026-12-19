#include <stdio.h>

int main(void) {
    int n, i, j, count;
    long long a[1000];

    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%lld", &a[i]);

    for (i = 0; i < n; i++) {
        count = 0;
        for (j = 0; j < n; j++)
            if (a[i] == a[j]) count++;
        if (count == 1) printf("%lld ", a[i]);
    }
    printf("\n");
    return 0;
}
