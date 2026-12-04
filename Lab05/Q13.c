#include <stdio.h>

int main() {
    FILE *fp = fopen("SVNITSTUDENT.JAVA", "w");
    int n, i, roll;
    char name[50];
    float marks;
    printf("Enter N: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("Enter Roll, Name, Marks: ");
        scanf("%d %s %f", &roll, name, &marks);
        fprintf(fp, "%d %s %.2f\n", roll, name, marks);
    }
    fclose(fp);
    printf("File saved\n");
    return 0;
}
