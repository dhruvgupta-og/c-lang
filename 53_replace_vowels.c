// Dhruv gupta 0905CS241087
#include <stdio.h>

int main() {
    char str[]="hello world";
    int i;
    for(i=0; str[i]!='\0'; i++) {
        char c=str[i];
        if(c=='a'||c=='e'||c=='i'||c=='o'||c=='u'||c=='A'||c=='E'||c=='I'||c=='O'||c=='U') str[i]='*';
    }
    printf("Replaced: %s\n", str);
    return 0;
}\n