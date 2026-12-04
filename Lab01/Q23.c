#include <stdio.h>

int main() {
    int base, exp, i, ans = 1;
    printf("Enter base and power: ");
    scanf("%d %d", &base, &exp);
    for (i = 1; i <= exp; i++) {
        ans = ans * base;
    }
    printf("Answer = %d\n", ans);
    return 0;
}
