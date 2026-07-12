#include <stdio.h>
#include "getarray.h"
int main()
{
    int numbers[5];
    int sum = 0;
    float average = 0.0f;

    printf("Enter 5 integer values:\n");
    for (int i = 0; i < 5; i++) {
        scanf("%d", &numbers[i]);
    }
getArrayStats(numbers, 5, &sum, &average);
    printf("Sum = %d\n", sum);
    printf("Average = %.2f\n", average);

    return 0;
}

