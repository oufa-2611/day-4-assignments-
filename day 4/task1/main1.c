#include <stdio.h>
#include "filter.h"
int main() {
    int pixels[10];
    int filtered[10];
    printf("Enter 10 pixel values (0-255):\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &pixels[i]);
    }
    applyFilter(pixels, filtered, 10);
    printf("Original: ");
    for (i = 0; i < 10; i++) {
        printf("%d ", pixels[i]);
    }

    printf("\nFiltered: ");
    for (i = 0; i < 10; i++) {
        printf("%d ", filtered[i]);
    }
    printf("\n");
    return 0;
}