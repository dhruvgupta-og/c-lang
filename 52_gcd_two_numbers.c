// Dhruv gupta 0905CS241087
#include <stdio.h>

int main() {
    int a=12, b=18;
    while(a!=b) {
        if(a>b) a-=b;
        else b-=a;
    }
    printf("GCD: %d\n", a);
    return 0;
}\n