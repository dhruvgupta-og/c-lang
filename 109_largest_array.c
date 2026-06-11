// Dhruv gupta 0905CS241087
#include <stdio.h>

int main() {
    int arr[] = {10, 20, 5, 40, 30};
    int n=5, max=arr[0], i;
    for(i=1; i<n; i++) { if(arr[i]>max) max=arr[i]; }
    printf("Largest: %d\n", max);
    return 0;
}\n