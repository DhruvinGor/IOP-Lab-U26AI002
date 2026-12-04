#include <stdio.h>

int main() {
    int a[10], b[10], temp, i;
    printf("Enter 10 numbers for first array: ");
    for (i = 0; i < 10; i++) scanf("%d", &a[i]);
    printf("Enter 10 numbers for second array: ");
    for (i = 0; i < 10; i++) scanf("%d", &b[i]);
    for (i = 0; i < 10; i++) {
        temp = a[i];
        a[i] = b[i];
        b[i] = temp;
    }
    printf("First array: ");
    for (i = 0; i < 10; i++) printf("%d ", a[i]);
    printf("\nSecond array: ");
    for (i = 0; i < 10; i++) printf("%d ", b[i]);
    printf("\n");
    return 0;
}
