// Dhruv gupta 0905CS241087
#include <stdio.h>

int main() {
    int n=153, sum=0, temp, rem;
    temp=n;
    while(temp!=0) { rem=temp%10; sum+=rem*rem*rem; temp/=10; }
    if(n==sum) printf("Armstrong\n");
    else printf("Not Armstrong\n");
    return 0;
}\n