// Dhruv gupta 0905CS241087
#include <stdio.h>

int main() {
    int n=121, rev=0, temp, rem;
    temp=n;
    while(temp!=0) { rem=temp%10; rev=rev*10+rem; temp/=10; }
    if(n==rev) printf("Palindrome\n");
    else printf("Not Palindrome\n");
    return 0;
}\n