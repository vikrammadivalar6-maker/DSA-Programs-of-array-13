#include <stdio.h>

int main(void) {
    int n, i, haveMin = 0, haveSecondMin = 0;
    int haveMax = 0, haveSecondMax = 0;
    long long x, mn = 0, smn = 0, mx = 0, smx = 0;

    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%lld", &x);

        if (!haveMin || x < mn) {
            if (haveMin) { smn = mn; haveSecondMin = 1; }
            mn = x; haveMin = 1;
        } else if (x != mn && (!haveSecondMin || x < smn)) {
            smn = x; haveSecondMin = 1;
        }

        if (!haveMax || x > mx) {
            if (haveMax) { smx = mx; haveSecondMax = 1; }
            mx = x; haveMax = 1;
        } else if (x != mx && (!haveSecondMax || x > smx)) {
            smx = x; haveSecondMax = 1;
        }
    }

    if (haveSecondMax && haveSecondMin)
        printf("Second smallest: %lld\nSecond largest: %lld\n", smn, smx);
    else
        printf("At least two distinct values are required.\n");
    return 0;
}
