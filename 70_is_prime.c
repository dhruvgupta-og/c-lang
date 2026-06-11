// Dhruv gupta 0905CS241087
#include <stdio.h>
#include <math.h>

int main() {
    int n=7, i, flag=1;
    if(n<=1) flag=0;
    for(i=2; i<=sqrt(n); i++) {
        if(n%i==0) { flag=0; break; }
    }
    if(flag) printf("Prime\n");
    else printf("Not Prime\n");
    return 0;
}\n