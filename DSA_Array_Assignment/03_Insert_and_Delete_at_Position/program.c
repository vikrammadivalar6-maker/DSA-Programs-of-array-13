#include <stdio.h>

int main(void) {
    int a[100], n, i, insertPos, deletePos;
    long long value;

    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);

    scanf("%d %lld", &insertPos, &value);
    if (insertPos < 1 || insertPos > n + 1 || n >= 100) {
        printf("Invalid insertion position or array is full.\n");
        return 0;
    }

    for (i = n; i >= insertPos; i--) a[i] = a[i - 1];
    a[insertPos - 1] = (int)value;
    n++;

    scanf("%d", &deletePos);
    if (deletePos < 1 || deletePos > n) {
        printf("Invalid deletion position.\n");
        return 0;
    }

    for (i = deletePos - 1; i < n - 1; i++) a[i] = a[i + 1];
    n--;

    printf("Array after insertion and deletion: ");
    for (i = 0; i < n; i++) printf("%d%s", a[i], i == n - 1 ? "\n" : " ");
    return 0;
}
