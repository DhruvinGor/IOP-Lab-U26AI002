#include <stdio.h>

int main() {
    FILE *fp = fopen("SVNITSTUDENT.DAT", "a");
    int roll;
    char name[50];
    float marks;
    printf("Enter Roll, Name, Marks to append: ");
    scanf("%d %s %f", &roll, name, &marks);
    fprintf(fp, "%d %s %.2f\n", roll, name, marks);
    fclose(fp);
    printf("Data appended\n");
    return 0;
}
