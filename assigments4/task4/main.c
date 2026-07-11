#include <stdio.h>
#include "search.h"

int main()
{
    int arr[5];
    int searchValue=0;
    int count = 0;

    printf("Enter 5 values:\n");
    for (int i = 0; i < 5; i++)
    {
        printf("Value %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    printf("Enter the value to search: ");
    scanf("%d", &searchValue);

    count = search(arr, 5, searchValue);
    printf("Value found %d times\n", count);
    return 0;
}