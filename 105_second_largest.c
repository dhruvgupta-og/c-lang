// Dhruv gupta 0905CS241087
#include <stdio.h>

int main() {
    int arr[]={10, 20, 5, 40, 30};
    int n=5, max1=-1, max2=-1, i;
    for(i=0; i<n; i++) {
        if(arr[i]>max1) { max2=max1; max1=arr[i]; }
        else if(arr[i]>max2 && arr[i]!=max1) { max2=arr[i]; }
    }
    printf("Second largest: %d\n", max2);
    return 0;
}\n