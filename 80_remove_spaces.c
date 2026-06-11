// Dhruv gupta 0905CS241087
#include <stdio.h>

int main() {
    char str[]="hello world";
    int i, j=0;
    for(i=0; str[i]!='\0'; i++) {
        if(str[i]!=' ') { str[j++]=str[i]; }
    }
    str[j]='\0';
    printf("Without spaces: %s\n", str);
    return 0;
}\n