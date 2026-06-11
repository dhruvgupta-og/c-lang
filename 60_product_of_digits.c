// Dhruv gupta 0905CS241087
#include <stdio.h>

int main() {
    int n=123, prod=1;
    if(n==0) prod=0;
    while(n!=0) { prod*=n%10; n/=10; }
    printf("Product of digits: %d\n", prod);
    return 0;
}\n