#include<stdio.h>
int main()
{
    int arr[5];
   int search = 0;
    int count = 0;
    printf("Enter 5 values:\n");
    for(int i = 0; i < 5; i++)
    {
        printf("Value %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    printf("Enter the value to search: ");
    scanf("%d", &search);
    for(int i = 0; i < 5; i++)
    {
        if(arr[i]==search)
        {
            count++;
       } 
  }
    printf("Value found %d times\n", count);
    return 0;
}