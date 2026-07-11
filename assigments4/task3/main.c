#include <stdio.h>
#include "max.h"
int main()
{
   int arr[5];
    printf("Enter 5 integers:\n");
    for (int i = 0; i < 5; i++)
    {
        scanf("%d", &arr[i]);
    }
    getMaxWithoutSorting(arr, 5);
    getMaxWithSorting(arr, 5);

    return 0;
}
