// Dhruv gupta 0905CS241087
#include <stdio.h>
#include <string.h>

int main() {
    char str[]="hello";
    int i, len=strlen(str);
    for(i=0; i<len/2; i++) {
        char temp=str[i]; str[i]=str[len-1-i]; str[len-1-i]=temp;
    }
    printf("Reversed: %s\n", str);
    return 0;
}\n