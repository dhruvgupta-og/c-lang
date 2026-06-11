// Dhruv gupta 0905CS241087
#include <stdio.h>

int main() {
    int a=10, b=20, c=15;
    if(a>=b && a>=c) printf("%d is largest\n", a);
    else if(b>=a && b>=c) printf("%d is largest\n", b);
    else printf("%d is largest\n", c);
    return 0;
}\n