#include <stdio.h>

struct Employee {
    int emp_no;
    char name[50];
    float pay;
};

int main() {
    struct Employee employ[50], *p = employ;
    int n, i;
    printf("Enter N: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("Enter Emp No, Name, Basic Pay: ");
        scanf("%d %s %f", &(p + i)->emp_no, (p + i)->name, &(p + i)->pay);
    }
    printf("Employee List:\n");
    for (i = 0; i < n; i++) {
        printf("%d %s %.2f\n", (p + i)->emp_no, (p + i)->name, (p + i)->pay);
    }
    return 0;
}
