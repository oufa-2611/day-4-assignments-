#include <stdio.h>
void searchElement(int *ptr, int target)
{
    int i;
    int found = 0;

    for (i = 0; i < 9; i++)
    {
        if (*(ptr + i) == target)
        {
            printf("Element %d found at position (%d, %d)\n", target, i / 3, i % 3);
            found = 1;
            break;
        }
    }

    if (!found)
    {
        printf("Element %d not found in the matrix.\n", target);
    }
}

