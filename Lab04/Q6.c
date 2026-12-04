#include <stdio.h>

int main() {
    char s[100];
    int i, chars = 0, words = 1;
    printf("Enter string: ");
    scanf(" %[^\n]", s);
    for (i = 0; s[i] != '\0'; i++) {
        chars++;
        if (s[i] == ' ') words++;
    }
    printf("Characters = %d\nWords = %d\n", chars, words);
    return 0;
}
