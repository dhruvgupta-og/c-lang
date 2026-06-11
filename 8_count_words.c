// Dhruv gupta 0905CS241087
#include <stdio.h>

int main() {
    char str[]="hello world here";
    int i, words=1;
    for(i=0; str[i]!='\0'; i++) {
        if(str[i]==' ' && str[i+1]!=' ') words++;
    }
    printf("Words: %d\n", words);
    return 0;
}\n