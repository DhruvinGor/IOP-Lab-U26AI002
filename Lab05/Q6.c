#include <stdio.h>

int main() {
    char s[100], *p = s;
    int words = 1;
    printf("Enter string: ");
    scanf(" %[^\n]", s);
    while (*p != '\0') {
        if (*p == ' ') words++;
        p++;
    }
    printf("Words = %d\n", words);
    return 0;
}
