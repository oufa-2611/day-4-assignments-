#include <stdio.h>
void getArrayStats(int arr[], int size, int *sum, float *average)
{
    *sum = 0;
    for (int i = 0; i < size; i++) {
        *sum += arr[i];
    }
    *average = (float)*sum / size;
}
