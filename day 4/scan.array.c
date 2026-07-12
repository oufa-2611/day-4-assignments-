#include<stdio.h>
void scan_array(int arr[], int size)
{
    int counter = 0;
    for (counter = 0; counter < size; counter++) 
    {
        scanf("%d", &arr[counter]);
    }
}