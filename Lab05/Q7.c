#include <stdio.h>

int main() {
    char st[100], rev[100], *p = st, *q = rev;
    int len = 0, i;
    printf("Enter string: ");
    scanf(" %[^\n]", st);
    while (*(p + len) != '\0') len++;
    for (i = 0; i < len; i++) {
        *(q + i) = *(p + len - 1 - i);
    }
    *(q + len) = '\0';
    printf("Reversed = %s\n", rev);
    return 0;
}
