#include <stdio.h>

int main() {
    long sec = 31558150;
    long days, hours, mins, rem;
    days = sec / 86400;
    rem = sec % 86400;
    hours = rem / 3600;
    rem = rem % 3600;
    mins = rem / 60;
    printf("Days = %ld\nHours = %ld\nMinutes = %ld\n", days, hours, mins);
    return 0;
}
