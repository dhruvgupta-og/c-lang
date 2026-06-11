// Dhruv gupta 0905CS241087
#include <stdio.h>

int main() {
    int r=4, c=6, i, j;
    for(i=1; i<=r; i++) {
        for(j=1; j<=c; j++) {
            if(i==1 || i==r || j==1 || j==c) printf("* ");
            else printf("  ");
        }
        printf("\n");
    }
    return 0;
}\n