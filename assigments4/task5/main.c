#include <stdio.h>
#include "searchchar.h"
int main()
{
 char arr[7];
char target=0;
    int count = 0;

    printf("Enter 7 chars:\n");
    for (int i = 0; i < 7; i++)
    {
        printf("chars %c", i + 1);
        scanf(" %c", &arr[i]);
    }

    printf("Enter the char to search: ");
    scanf(" %c", &target);

    count = searchchar(arr, 7, target);
    printf("Char found %d times\n", count);


}