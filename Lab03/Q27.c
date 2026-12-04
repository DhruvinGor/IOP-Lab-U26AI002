#include <stdio.h>

struct Student {
    int roll;
    char name[50];
    float marks;
};

void display(struct Student s[], int n) {
    int i;
    printf("Students with marks > 500:\n");
    for (i = 0; i < n; i++) {
        if (s[i].marks > 500) {
            printf("%d %s %.2f\n", s[i].roll, s[i].name, s[i].marks);
        }
    }
}

int main() {
    struct Student s[10];
    int i;
    for (i = 0; i < 10; i++) {
        printf("Enter Roll, Name, Marks for Student %d: ", i + 1);
        scanf("%d %s %f", &s[i].roll, s[i].name, &s[i].marks);
    }
    display(s, 10);
    return 0;
}
