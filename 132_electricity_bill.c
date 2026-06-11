// Dhruv gupta 0905CS241087
#include <stdio.h>

int main() {
    int units=250;
    float bill=0;
    if(units<=100) bill=units*5;
    else if(units<=200) bill=100*5 + (units-100)*7;
    else bill=100*5 + 100*7 + (units-200)*10;
    printf("Bill: %.2f\n", bill);
    return 0;
}\n