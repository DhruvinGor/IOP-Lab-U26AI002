#include <stdio.h>

void fib(int n) {
    int i, a = 0, b = 1, c;
    for (i = 1; i <= n; i++) {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }
    printf("\n");
}

int main() {
    fib(5);
    fib(10);
    fib(15);
    return 0;
}
