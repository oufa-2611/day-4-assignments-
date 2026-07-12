#include<stdio.h>
int main()
{
    int arr[5];
    int maximum = 0;
    int secondMaximum = 0;
    printf("Enter 5 values:\n");
    for(int i = 0; i < 5; i++)
    {
        printf("Value %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    for(int i = 0; i < 5; i++)
    {
        if(arr[i] > maximum)
        {
            maximum = arr[i];
        }
    }
    for(int i = 0; i < 5; i++)
    {
        if(arr[i] > secondMaximum && arr[i] < maximum)
        {
            secondMaximum = arr[i];
        }
    }
    printf("Maximum value: %d\n", maximum);
    printf("Second maximum value: %d\n", secondMaximum);
    return 0;
}