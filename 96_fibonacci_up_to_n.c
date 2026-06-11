// Dhruv gupta 0905CS241087
#include <stdio.h>

int main() {
    int n=10, a=0, b=1, c, i;
    for(i=1; i<=n; i++) {
        printf("%d ", a);
        c = a+b; a=b; b=c;
    }
    return 0;
}\n