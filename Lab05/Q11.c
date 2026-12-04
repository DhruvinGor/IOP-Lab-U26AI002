#include <stdio.h>
#include <stdlib.h>

int main() {
    int r1, c1, r2, c2, i, j, k;
    printf("Enter rows and cols of Matrix 1: ");
    scanf("%d %d", &r1, &c1);
    printf("Enter rows and cols of Matrix 2: ");
    scanf("%d %d", &r2, &c2);
    int *a = (int *)malloc(r1 * c1 * sizeof(int));
    int *b = (int *)malloc(r2 * c2 * sizeof(int));
    int *c = (int *)malloc(r1 * c2 * sizeof(int));
    printf("Enter Matrix 1:\n");
    for (i = 0; i < r1 * c1; i++) scanf("%d", a + i);
    printf("Enter Matrix 2:\n");
    for (i = 0; i < r2 * c2; i++) scanf("%d", b + i);
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++) {
            *(c + i * c2 + j) = 0;
            for (k = 0; k < c1; k++) {
                *(c + i * c2 + j) += (*(a + i * c1 + k)) * (*(b + k * c2 + j));
            }
        }
    }
    printf("Product Matrix:\n");
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++) printf("%d ", *(c + i * c2 + j));
        printf("\n");
    }
    free(a);
    free(b);
    free(c);
    return 0;
}
