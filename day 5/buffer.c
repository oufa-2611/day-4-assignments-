#include <stdio.h>
#include "processbuffer.h"
int main(void)
{
    char buffer[8] = {1, 2, 3, 4, 5, 6, 7, 8};

    printf("Original buffer:\n");
    for (size_t i = 0; i < 8; i++) {
        printf("%d ", (char)buffer[i]);
    }
    printf("\n");

    processBuffer(buffer, 8);

    printf("Processed buffer:\n");
    for (size_t i = 0; i < 8; i++) {
        printf("%d ", (unsigned char)buffer[i]);
    }
    printf("\n");

    return 0;
}
