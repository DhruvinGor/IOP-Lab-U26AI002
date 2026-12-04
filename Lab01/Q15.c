#include <stdio.h>

int main() {
    float m1, m2, m3, m4, m5, per;
    printf("Enter marks of 5 subjects: ");
    scanf("%f %f %f %f %f", &m1, &m2, &m3, &m4, &m5);
    per = (m1 + m2 + m3 + m4 + m5) / 5;
    if (per >= 60) {
        printf("First Division\n");
    } else if (per >= 50) {
        printf("Second Division\n");
    } else if (per >= 40) {
        printf("Third Division\n");
    } else {
        printf("Fail\n");
    }
    return 0;
}
