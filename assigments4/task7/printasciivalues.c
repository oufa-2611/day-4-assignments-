#include <stdio.h>
void printAsciiValues(char arr[], int size)
{
    printf("ASCII values:\n");
    for (int i = 0; i < size; i++)
    {
        printf("%c -> %d\n", arr[i], arr[i]);
    }
}
