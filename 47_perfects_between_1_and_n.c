// Dhruv gupta 0905CS241087
#include <stdio.h>

int main() {
    int n=1000, i, j, sum;
    for(i=1; i<=n; i++) {
        sum=0;
        for(j=1; j<=i/2; j++) { if(i%j==0) sum+=j; }
        if(sum==i) printf("%d ", i);
    }
    return 0;
}\n