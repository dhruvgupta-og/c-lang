// Dhruv gupta 0905CS241087
#include <stdio.h>

int main() {
    int n=28, sum=0, i;
    for(i=1; i<=n/2; i++) { if(n%i==0) sum+=i; }
    if(n==sum) printf("Perfect Number\n");
    else printf("Not Perfect Number\n");
    return 0;
}\n