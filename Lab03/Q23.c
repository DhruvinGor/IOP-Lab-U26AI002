#include <stdio.h>

struct Book {
    int id;
    char name[50];
    float price;
};

void show(struct Book b) {
    printf("Book ID: %d\nName: %s\nPrice: %.2f\n", b.id, b.name, b.price);
}

int main() {
    struct Book b;
    printf("Enter Book ID, Name and Price: ");
    scanf("%d %s %f", &b.id, b.name, &b.price);
    show(b);
    return 0;
}
