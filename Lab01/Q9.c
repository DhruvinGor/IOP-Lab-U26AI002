#include <stdio.h>

int main() {
    int hr, min, sec;
    long total;
    printf("Enter Hours, Minutes and Seconds: ");
    scanf("%d %d %d", &hr, &min, &sec);
    total = (hr * 3600) + (min * 60) + sec;
    printf("Total Seconds = %ld\n", total);
    return 0;
}
