#include <stdio.h>
#include "printasciivalues.h"

#define ARRAY_SIZE 5

int main()
{
    char arr[ARRAY_SIZE];

    printf("Enter %d characters:\n", ARRAY_SIZE);
    for (int i = 0; i < ARRAY_SIZE; i++)
    {
        scanf(" %c", &arr[i]);
    }

    printAsciiValues(arr, ARRAY_SIZE);

    return 0;
}
