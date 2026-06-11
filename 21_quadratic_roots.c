// Dhruv gupta 0905CS241087
#include <stdio.h>
#include <math.h>

int main() {
    float a=1, b=-3, c=2;
    float d = b*b - 4*a*c;
    if(d>=0) {
        printf("Root 1: %.2f\n", (-b + sqrt(d))/(2*a));
        printf("Root 2: %.2f\n", (-b - sqrt(d))/(2*a));
    } else printf("Imaginary roots\n");
    return 0;
}\n