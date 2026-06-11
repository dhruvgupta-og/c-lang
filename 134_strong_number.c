// Dhruv gupta 0905CS241087
#include <stdio.h>

int main() {
    int n=145, sum=0, temp, rem, i, fact;
    temp=n;
    while(temp!=0) {
        rem=temp%10; fact=1;
        for(i=1; i<=rem; i++) fact*=i;
        sum+=fact; temp/=10;
    }
    if(sum==n) printf("Strong Number\n");
    else printf("Not Strong\n");
    return 0;
}\n