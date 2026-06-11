// Dhruv gupta 0905CS241087
#include <stdio.h>

int main() {
    int x=0, y=5;
    if(x==0 && y!=0) printf("y-axis\n");
    else if(y==0 && x!=0) printf("x-axis\n");
    else if(x==0 && y==0) printf("Origin\n");
    else printf("Neither\n");
    return 0;
}\n