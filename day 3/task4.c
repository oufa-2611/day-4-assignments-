#include<stdio.h>
int main() 
{
    int num1=0, num2=0, var=0;
    printf("Enter two numbers: ");  
    scanf("%d %d", &num1, &num2);
    var=num1;
    num1=num2;
    num2=var;
    printf("After swapping: %d %d", num1, num2);
    return 0;
}