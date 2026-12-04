#include <stdio.h>

int findMax(int a[], int n) {
    int i, max = a[0];
    for (i = 1; i < n; i++) {
        if (a[i] > max) max = a[i];
    }
    return max;
}

int main() {
    int n, i, a[50];
    printf("Enter N: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Max = %d\n", findMax(a, n));
    return 0;
}
