#include <stdio.h>

void exchange(int *x, int *y) {
    int t = *x;
    *x = *y;
    *y = t;
}

int main() {
    int x, y;
    printf("Enter X and Y: ");
    scanf("%d %d", &x, &y);
    exchange(&x, &y);
    printf("X = %d, Y = %d\n", x, y);
    return 0;
}
