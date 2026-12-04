#include <stdio.h>

int main() {
    char s[100], *p = s;
    int inc = 0, exc = 0;
    printf("Enter string: ");
    scanf(" %[^\n]", s);
    while (*p != '\0') {
        inc++;
        if (*p != ' ') exc++;
        p++;
    }
    printf("With spaces = %d\nWithout spaces = %d\n", inc, exc);
    return 0;
}
