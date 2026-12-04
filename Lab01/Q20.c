#include <stdio.h>

int main() {
    int ch;
    float a, b;
    printf("1.Add 2.Sub 3.Mul 4.Div\nEnter choice: ");
    scanf("%d", &ch);
    printf("Enter two numbers: ");
    scanf("%f %f", &a, &b);
    switch (ch) {
        case 1: printf("Sum = %.2f\n", a + b); break;
        case 2: printf("Sub = %.2f\n", a - b); break;
        case 3: printf("Mul = %.2f\n", a * b); break;
        case 4: printf("Div = %.2f\n", a / b); break;
        default: printf("Wrong choice\n");
    }
    return 0;
}
