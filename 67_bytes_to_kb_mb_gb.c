// Dhruv gupta 0905CS241087
#include <stdio.h>

int main() {
    long long bytes = 1073741824;
    printf("KB: %.2f\n", bytes / 1024.0);
    printf("MB: %.2f\n", bytes / (1024.0 * 1024.0));
    printf("GB: %.2f\n", bytes / (1024.0 * 1024.0 * 1024.0));
    return 0;
}\n