#include <stdio.h>

int main()
{
    int arr[10];
    int evenCount = 0, oddCount = 0;
    printf("Enter 10 values:\n");
    for (int i = 0; i < 10; i++)
    {
        printf("Value %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    for (int i = 0; i < 10; i++)
    {
        if (arr[i] % 2 == 0)
        {
            evenCount++;
        }
        else
        {
            oddCount++;
        }
    }
    printf("Even numbers: %d\n", evenCount);
    printf("Odd numbers: %d\n", oddCount);
    return 0;
}
