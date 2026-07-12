#include <stdio.h>

void swap1(int *x, int *y);
void swap2(int x, int y);

int main()
{
    int x = 0, y = 0;

    printf("Enter two numbers\n");
    scanf("%d %d", &x, &y);

    printf("Before swap: x = %d, y = %d\n", x, y);

    swap1(&x, &y);
    printf("After swap1 (by pointer): x = %d, y = %d\n", x, y);

    swap2(x, y);
    printf("After swap2 (by value): x = %d, y = %d\n", x, y);

    return 0;
}

void swap1(int *x, int *y)
{
    int temp;
    temp = *x;
    *x = *y;
    *y = temp;
}

void swap2(int x, int y)
{
    int temp;
    temp = x;
    x = y;
    y = temp;
}
