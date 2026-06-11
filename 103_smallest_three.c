// Dhruv gupta 0905CS241087
#include <stdio.h>

int main() {
    int a=10, b=20, c=5;
    if(a<=b && a<=c) printf("%d is smallest\n", a);
    else if(b<=a && b<=c) printf("%d is smallest\n", b);
    else printf("%d is smallest\n", c);
    return 0;
}\n