// Dhruv gupta 0905CS241087
#include <stdio.h>

int main() {
    int total_days = 400;
    int years = total_days / 365;
    int months = (total_days % 365) / 30;
    int days = (total_days % 365) % 30;
    printf("%d Years, %d Months, %d Days\n", years, months, days);
    return 0;
}\n