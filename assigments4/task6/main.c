#include <stdio.h>
#include "maxchar.h"
int main()
{
    char arr[6];
    printf("Enter 6 characters: ");
    for (int i = 0; i < 6; i++)
    {
        scanf(" %c", &arr[i]);
    }      
    char maxChar = MaxChar(arr, 6);
    printf("Maximum character by ASCII value: %c\n", maxChar);

    return 0;
}
