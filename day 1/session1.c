#include <stdio.h>
int main ()

{
    int num1=0;
    int num2=0;
printf("enter 2 integers: \n");
scanf("%d %d" ,&num1 ,&num2);
printf("%d + %d = %d \n", num1, num2, num1+num2 );
printf("%d - %d = %d \n", num1, num2, num1-num2 );
printf("%d * %d = %d \n", num1, num2, num1*num2 );
printf("%f / %f = %f \n", num1, num2, num1/num2 );
return 0;
}