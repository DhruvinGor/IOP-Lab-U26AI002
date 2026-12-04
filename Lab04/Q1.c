#include <stdio.h>
#include <string.h>

int main() {
    char s1[100], s2[100], copy[100];
    int i, len;
    printf("Enter first string: ");
    scanf(" %[^\n]", s1);
    printf("Enter second string: ");
    scanf(" %[^\n]", s2);
    printf("Length = %lu\n", strlen(s1));
    strcpy(copy, s1);
    printf("Copy = %s\n", copy);
    printf("Compare = %d\n", strcmp(s1, s2));
    strcat(copy, s2);
    printf("Concatenate = %s\n", copy);
    len = strlen(s1);
    for (i = 0; i < len / 2; i++) {
        char t = s1[i];
        s1[i] = s1[len - 1 - i];
        s1[len - 1 - i] = t;
    }
    printf("Reverse = %s\n", s1);
    return 0;
}
