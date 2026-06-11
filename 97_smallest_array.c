// Dhruv gupta 0905CS241087
#include <stdio.h>

int main() {
    int arr[] = {10, 20, 5, 40, 30};
    int n=5, min=arr[0], i;
    for(i=1; i<n; i++) { if(arr[i]<min) min=arr[i]; }
    printf("Smallest: %d\n", min);
    return 0;
}\n