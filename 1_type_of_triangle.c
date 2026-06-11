// Dhruv gupta 0905CS241087
#include <stdio.h>

int main() {
    int a=5, b=5, c=5;
    if(a==b && b==c) printf("Equilateral\n");
    else if(a==b || b==c || a==c) printf("Isosceles\n");
    else printf("Scalene\n");
    return 0;
}