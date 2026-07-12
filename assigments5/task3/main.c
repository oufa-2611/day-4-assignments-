#include <stdio.h>
#include "search.h"
#include "add.h"

int main()
{
    int matrix[3][3];
    int i, j;
    int target;

    printf("Enter 9 integers for the 3x3 matrix:\n");

    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }

    printf("\nMatrix entered:\n");
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }

    printf("\nSum of main diagonal: %d\n", sumMainDiagonal(matrix));

    printf("Enter a number to search: ");
    scanf("%d", &target);
    searchElement(&matrix[0][0], target);

    return 0;
}
