#include <stdio.h>

int main() {
    char s[100], *p = s;
    int v = 0;
    printf("Enter string: ");
    scanf(" %[^\n]", s);
    while (*p != '\0') {
        if (*p=='a'||*p=='e'||*p=='i'||*p=='o'||*p=='u'||
            *p=='A'||*p=='E'||*p=='I'||*p=='O'||*p=='U') {
            v++;
        }
        p++;
    }
    printf("Vowels = %d\n", v);
    return 0;
}
