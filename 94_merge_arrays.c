// Dhruv gupta 0905CS241087
#include <stdio.h>

int main() {
    int a[]={1,2,3}, b[]={4,5}, c[5];
    int i, n1=3, n2=2;
    for(i=0; i<n1; i++) c[i]=a[i];
    for(i=0; i<n2; i++) c[i+n1]=b[i];
    for(i=0; i<n1+n2; i++) printf("%d ", c[i]);
    return 0;
}\n