// Dhruv gupta 0905CS241087
#include <stdio.h>

int main() {
    float income=600000, tax=0;
    if(income>500000) tax=(income-500000)*0.1;
    printf("Tax: %.2f\n", tax);
    return 0;
}\n