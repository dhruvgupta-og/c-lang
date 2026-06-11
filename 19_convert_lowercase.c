// Dhruv gupta 0905CS241087
#include <stdio.h>

int main() {
    char str[]="HELLO";
    int i;
    for(i=0; str[i]!='\0'; i++) {
        if(str[i]>='A' && str[i]<='Z') str[i] += 32;
    }
    printf("Lowercase: %s\n", str);
    return 0;
}\n