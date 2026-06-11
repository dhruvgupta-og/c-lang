// Dhruv gupta 0905CS241087
#include <stdio.h>

int main() {
    int a=10, b=5;
    char op='+';
    switch(op) {
        case '+': printf("%d\n", a+b); break;
        case '-': printf("%d\n", a-b); break;
        case '*': printf("%d\n", a*b); break;
        case '/': if(b!=0) printf("%d\n", a/b); break;
        default: printf("Invalid\n");
    }
    return 0;
}\n