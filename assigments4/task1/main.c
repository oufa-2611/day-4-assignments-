#include <stdio.h>
#include "scan.h"
#include "STD_TYPES.h"
#define ARRAY_SIZE 5
int main()
{
    u8 arr[ARRAY_SIZE];

    scan(arr, ARRAY_SIZE);
    return 0;
}
