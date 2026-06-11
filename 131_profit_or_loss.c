// Dhruv gupta 0905CS241087
#include <stdio.h>

int main() {
    float cp=100, sp=120;
    if(sp>cp) printf("Profit: %.2f\n", sp-cp);
    else if(cp>sp) printf("Loss: %.2f\n", cp-sp);
    else printf("No Profit No Loss\n");
    return 0;
}\n