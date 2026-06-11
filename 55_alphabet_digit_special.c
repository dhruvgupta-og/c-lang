// Dhruv gupta 0905CS241087
#include <stdio.h>

int main() {
    char c='#';
    if((c>='a' && c<='z') || (c>='A' && c<='Z')) printf("Alphabet\n");
    else if(c>='0' && c<='9') printf("Digit\n");
    else printf("Special Symbol\n");
    return 0;
}\n