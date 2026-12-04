#include <stdio.h>

enum Color { RED = 1, GREEN, BLUE, YELLOW };

int main() {
    int c;
    printf("1.RED 2.GREEN 3.BLUE 4.YELLOW\nEnter choice: ");
    scanf("%d", &c);
    switch (c) {
        case RED: printf("#FF0000\n"); break;
        case GREEN: printf("#00FF00\n"); break;
        case BLUE: printf("#0000FF\n"); break;
        case YELLOW: printf("#FFFF00\n"); break;
        default: printf("Invalid\n");
    }
    return 0;
}
