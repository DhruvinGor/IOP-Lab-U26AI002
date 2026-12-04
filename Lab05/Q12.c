#include <stdio.h>

int main() {
    FILE *fp;
    char ch;
    int v = 0;
    fp = fopen("sample.txt", "r");
    if (fp == NULL) {
        printf("File not found\n");
        return 1;
    }
    while ((ch = fgetc(fp)) != EOF) {
        if (ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||
            ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U') {
            v++;
        }
    }
    fclose(fp);
    printf("Vowels in file = %d\n", v);
    return 0;
}
