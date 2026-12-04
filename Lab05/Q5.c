#include <stdio.h>

int main() {
    int n, i, a[50], *p = a, max;
    printf("Enter N: ");
    scanf("%d", &n);
    printf("Enter numbers: ");
    for (i = 0; i < n; i++) scanf("%d", p + i);
    max = *p;
    for (i = 1; i < n; i++) {
        if (*(p + i) > max) max = *(p + i);
    }
    printf("Biggest = %d\n", max);
    return 0;
}
