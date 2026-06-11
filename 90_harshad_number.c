// Dhruv gupta 0905CS241087
#include <stdio.h>

int main() {
    int n=18, sum=0, temp;
    temp=n;
    while(temp!=0) { sum+=temp%10; temp/=10; }
    if(n%sum==0) printf("Harshad Number\n");
    else printf("Not Harshad\n");
    return 0;
}\n