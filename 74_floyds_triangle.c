// Dhruv gupta 0905CS241087
#include <stdio.h>

int main() {
    int rows=5, i, j, num=1;
    for(i=1; i<=rows; i++) {
        for(j=1; j<=i; j++) { printf("%d ", num); num++; }
        printf("\n");
    }
    return 0;
}\n