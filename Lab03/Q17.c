#include <stdio.h>

void armstrong(int n) {
    int temp = n, r, sum = 0;
    while (temp > 0) {
        r = temp % 10;
        sum = sum + r * r * r;
        temp = temp / 10;
    }
    if (sum == n) printf("Armstrong\n");
    else printf("Not Armstrong\n");
}

int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    armstrong(n);
    return 0;
}
