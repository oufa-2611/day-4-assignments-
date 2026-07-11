#include <stdio.h>
int search(int arr[], int size, int search)
{
    int count = 0;
    for(int i = 0; i < size; i++)
    {
        if(arr[i]==search)
        {
            count++;
       } 
  }
    return count;
}