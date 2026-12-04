#include <stdio.h>

int main() {
    int n, i, key, count = 0, a[50];
    printf("Enter N: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Enter number to count: ");
    scanf("%d", &key);
    for (i = 0; i < n; i++) {
        if (a[i] == key) count++;
    }
    printf("Count = %d\n", count);
    return 0;
}
