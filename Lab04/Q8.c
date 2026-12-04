#include <stdio.h>
#include <string.h>

int main() {
    char s[100];
    int i, len, flag = 0;
    printf("Enter string: ");
    scanf(" %[^\n]", s);
    len = strlen(s);
    for (i = 0; i < len / 2; i++) {
        if (s[i] != s[len - 1 - i]) {
            flag = 1;
            break;
        }
    }
    if (flag == 0) printf("Palindrome\n");
    else printf("Not Palindrome\n");
    return 0;
}
