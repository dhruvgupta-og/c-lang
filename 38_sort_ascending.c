// Dhruv gupta 0905CS241087
#include <stdio.h>

int main() {
    int arr[] = {40, 10, 50, 20, 30};
    int n=5, i, j, temp;
    for(i=0; i<n-1; i++) {
        for(j=i+1; j<n; j++) {
            if(arr[i]>arr[j]) { temp=arr[i]; arr[i]=arr[j]; arr[j]=temp; }
        }
    }
    for(i=0; i<n; i++) printf("%d ", arr[i]);
    return 0;
}\n