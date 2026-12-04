#include <stdio.h>

int main() {
    float m, p, c, e, cm;
    printf("Enter Maths, Physics, Chemistry and Entrance marks: ");
    scanf("%f %f %f %f", &m, &p, &c, &e);
    cm = m / 2 + p / 2 + c / 2 + e;
    printf("Cut Off Mark = %.2f\n", cm);
    return 0;
}
