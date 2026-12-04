#include <stdio.h>

int main() {
    int n, *p = &n;
    printf("Enter a number: ");
    scanf("%d", p);
    printf("Square = %d\nCube = %d\n", (*p) * (*p), (*p) * (*p) * (*p));
    return 0;
}
