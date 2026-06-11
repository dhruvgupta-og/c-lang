// Dhruv gupta 0905CS241087
#include <stdio.h>
#include <string.h>

int main() {
    char str[]="madam";
    int i, len=strlen(str), flag=1;
    for(i=0; i<len/2; i++) {
        if(str[i]!=str[len-1-i]) { flag=0; break; }
    }
    if(flag) printf("Palindrome\n");
    else printf("Not Palindrome\n");
    return 0;
}\n