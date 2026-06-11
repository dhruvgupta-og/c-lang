// Dhruv gupta 0905CS241087
#include <stdio.h>

int main() {
    int n=500, i, temp, sum, rem;
    for(i=1; i<=n; i++) {
        temp=i; sum=0;
        while(temp!=0) { rem=temp%10; sum+=rem*rem*rem; temp/=10; }
        if(sum==i) printf("%d ", i);
    }
    return 0;
}\n