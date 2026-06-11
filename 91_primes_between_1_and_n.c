// Dhruv gupta 0905CS241087
#include <stdio.h>
#include <math.h>

int main() {
    int n=20, i, j, flag;
    for(i=2; i<=n; i++) {
        flag=1;
        for(j=2; j<=sqrt(i); j++) {
            if(i%j==0) { flag=0; break; }
        }
        if(flag) printf("%d ", i);
    }
    return 0;
}\n