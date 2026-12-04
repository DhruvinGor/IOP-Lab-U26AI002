#include <stdio.h>

void palindrome(int n) {
    int temp = n, rev = 0;
    while (temp > 0) {
        rev = rev * 10 + (temp % 10);
        temp = temp / 10;
    }
    if (rev == n) printf("Palindrome\n");
    else printf("Not Palindrome\n");
}

int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    palindrome(n);
    return 0;
}
