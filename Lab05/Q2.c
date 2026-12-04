#include <stdio.h>

int main() {
    int n, i, a[50], b[50];
    int *p = a, *q = b;
    printf("Enter N: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for (i = 0; i < n; i++) scanf("%d", p + i);
    for (i = 0; i < n; i++) *(q + i) = *(p + n - 1 - i);
    printf("Reverse copied array: ");
    for (i = 0; i < n; i++) printf("%d ", *(q + i));
    printf("\n");
    return 0;
}
