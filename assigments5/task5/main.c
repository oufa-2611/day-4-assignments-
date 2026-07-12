#include <stdio.h>
#include "power.h"
#include "sum.h"
int main()
{
    int base=0, exponent=0, number=0;

    printf("Enter base: ");
    scanf("%d", &base);

    printf("Enter exponent: ");
    scanf("%d", &exponent);

    printf("%d^%d = %d\n", base, exponent, power(base, exponent));

    printf("Enter a number to sum its digits: ");
    scanf("%d", &number);

    printf("Sum of digits of %d = %d\n", number, sumDigits(number));

    return 0;
}
