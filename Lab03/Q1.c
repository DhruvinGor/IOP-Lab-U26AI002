#include <stdio.h>

int main() {
    int n, i, a[50], max1, max2;
    printf("Enter N: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    max1 = max2 = -99999;
    for (i = 0; i < n; i++) {
        if (a[i] > max1) {
            max2 = max1;
            max1 = a[i];
        } else if (a[i] > max2 && a[i] != max1) {
            max2 = a[i];
        }
    }
    printf("Max = %d\nSecond Max = %d\n", max1, max2);
    return 0;
}
