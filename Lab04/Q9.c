#include <stdio.h>

int main() {
    char s[100], oldc, newc;
    int i;
    printf("Enter string: ");
    scanf(" %[^\n]", s);
    printf("Enter old and new character: ");
    scanf(" %c %c", &oldc, &newc);
    for (i = 0; s[i] != '\0'; i++) {
        if (s[i] == oldc) s[i] = newc;
    }
    printf("New string = %s\n", s);
    return 0;
}
