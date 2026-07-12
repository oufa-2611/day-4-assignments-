#include<stdio.h>
#include"math.h"
int main()
{
    int a=0, b=0;
    int sum = 0 ;
    printf("Enter two numbers: \n");
    scanf("%d %d\n", &a, &b);
    sum = add(a, b);
    sub=subtract(a, b);
    mult=multiply(a, b);
    div=divide(a, b);
    printf("Addition: %d\n", sum);
    printf("Subtraction: %d\n", sub);
    printf("Multiplication: %d\n", mult);
    printf("Division: %.2f\n", div);
    return 0;
}