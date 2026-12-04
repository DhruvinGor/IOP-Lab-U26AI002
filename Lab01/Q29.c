#include <stdio.h>

int main() {
    int n, temp, r, rev = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    temp = n;
    while (temp > 0) {
        r = temp % 10;
        rev = rev * 10 + r;
        temp = temp / 10;
    }
    if (rev == n) printf("Palindrome number\n");
    else printf("Not a palindrome number\n");
    return 0;
}
