// Dhruv gupta 0905CS241087
#include <stdio.h>

int main() {
    char str[]="Hello World";
    int i, upper=0, lower=0;
    for(i=0; str[i]!='\0'; i++) {
        if(str[i]>='A' && str[i]<='Z') upper++;
        else if(str[i]>='a' && str[i]<='z') lower++;
    }
    printf("Upper: %d, Lower: %d\n", upper, lower);
    return 0;
}\n