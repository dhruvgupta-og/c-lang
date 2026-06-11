// Dhruv gupta 0905CS241087
#include <stdio.h>

int main() {
    int arr[] = {10, 20, 30, 40, 50};
    int n=5, key=30, i, found=0;
    for(i=0; i<n; i++) {
        if(arr[i]==key) { found=1; printf("Found at index %d\n", i); break; }
    }
    if(!found) printf("Not found\n");
    return 0;
}\n