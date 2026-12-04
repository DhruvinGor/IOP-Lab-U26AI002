#include <stdio.h>

int main() {
    char s[100], temp;
    int i, len = 0;
    printf("Enter string: ");
    scanf(" %[^\n]", s);
    while (s[len] != '\0') len++;
    for (i = 0; i < len / 2; i++) {
        temp = s[i];
        s[i] = s[len - 1 - i];
        s[len - 1 - i] = temp;
    }
    printf("Reverse = %s\n", s);
    return 0;
}
