// Dhruv gupta 0905CS241087
#include <stdio.h>

int main() {
    int arr[] = {1, 2, 3, 4, 5};
    int n=5, sum=0, i;
    for(i=0; i<n; i++) sum+=arr[i];
    printf("Average: %.2f\n", (float)sum/n);
    return 0;
}\n