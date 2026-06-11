// Dhruv gupta 0905CS241087
#include <stdio.h>

int main() {
    int n=12345, count=0;
    if(n==0) count=1;
    while(n!=0) { count++; n/=10; }
    printf("Digits: %d\n", count);
    return 0;
}\n