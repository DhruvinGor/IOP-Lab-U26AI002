#include <stdio.h>

int getLength(char s[]) {
    int i = 0;
    while (s[i] != '\0') {
        i++;
    }
    return i;
}

int main() {
    char str[100];
    printf("Enter text: ");
    scanf(" %[^\n]", str);
    printf("Length = %d\n", getLength(str));
    return 0;
}
