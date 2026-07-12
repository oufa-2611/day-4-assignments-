#include<stdio.h>
int main() 
{
    char arr[5];
    int sum = 0;
    float avg = 0;
    printf("Enter temperature for 5 days:\n");
    for(int i = 0; i < 5; i++)
 {
        scanf("%d", &arr[i]);
    sum += arr[i];
    }
 
    avg = sum / 5.0;
    printf("Sum: %d\n", sum);
    printf("Average: %.2f\n", avg);

    return 0;
}
