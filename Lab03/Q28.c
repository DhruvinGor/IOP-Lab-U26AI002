#include <stdio.h>

int main() {
    char s[100];
    int i = 0;
    printf("Enter string: ");
    scanf(" %[^\n]", s);
    while (s[i] != '\0') i++;
    printf("Length = %d\n", i);
    return 0;
}
