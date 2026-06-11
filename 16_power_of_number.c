// Dhruv gupta 0905CS241087
#include <stdio.h>

int main() {
    int base=2, exp=5, res=1, i;
    for(i=1; i<=exp; i++) res*=base;
    printf("Power: %d\n", res);
    return 0;
}\n