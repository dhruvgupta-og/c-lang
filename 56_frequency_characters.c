// Dhruv gupta 0905CS241087
#include <stdio.h>

int main() {
    char str[]="hello";
    int freq[256]={0}, i;
    for(i=0; str[i]!='\0'; i++) freq[(int)str[i]]++;
    for(i=0; i<256; i++) {
        if(freq[i]>0) printf("%c: %d\n", i, freq[i]);
    }
    return 0;
}\n