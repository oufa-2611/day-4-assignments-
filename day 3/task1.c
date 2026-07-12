#include <stdio.h>

int main()
{
    int arr[10];

    printf("Enter 10 values:\n");

    for (int i = 0; i < 10; i++)
    {
        printf("Value %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    printf("\nValues in reverse order:\n");

    for (int i = 9; i >= 0; i--)
    {
        printf("Value %d: ", i - 1);
        printf("%d\n", arr[i]);
    }
    return 0;
}
