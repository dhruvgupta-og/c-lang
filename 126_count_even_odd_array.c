// Dhruv gupta 0905CS241087
#include <stdio.h>

int main() {
    int arr[]={1, 2, 3, 4, 5};
    int n=5, even=0, odd=0, i;
    for(i=0; i<n; i++) {
        if(arr[i]%2==0) even++;
        else odd++;
    }
    printf("Even: %d, Odd: %d\n", even, odd);
    return 0;
}\n