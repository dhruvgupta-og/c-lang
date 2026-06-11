// Dhruv gupta 0905CS241087
#include <stdio.h>

int main() {
    char str[]="hello world";
    int i, count=0;
    for(i=0; str[i]!='\0'; i++) {
        char c=str[i];
        if(c=='a'||c=='e'||c=='i'||c=='o'||c=='u'||c=='A'||c=='E'||c=='I'||c=='O'||c=='U') count++;
    }
    printf("Vowels: %d\n", count);
    return 0;
}\n