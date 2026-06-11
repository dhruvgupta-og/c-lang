// Dhruv gupta 0905CS241087
#include <stdio.h>
#include <string.h>

int main() {
    char str1[]="listen", str2[]="silent";
    int freq1[256]={0}, freq2[256]={0}, i, flag=1;
    if(strlen(str1)!=strlen(str2)) flag=0;
    else {
        for(i=0; str1[i]!='\0'; i++) { freq1[(int)str1[i]]++; freq2[(int)str2[i]]++; }
        for(i=0; i<256; i++) { if(freq1[i]!=freq2[i]) { flag=0; break; } }
    }
    if(flag) printf("Anagrams\n");
    else printf("Not Anagrams\n");
    return 0;
}\n