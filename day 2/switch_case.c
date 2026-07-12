#include<stdio.h>
int main()
{
    int num1=0;
    int num2=0;
    char op;
     printf("Please enter 2 integers\n");
    scanf("%d %d %c" ,&num1, &num2,&op);
        switch(op)
    {
        case('+'):
        printf("%d\n",num1+num2);
        break;
        case('-'):
        printf("%d\n",num1-num2);
        break;
        case('*'):
        printf("%d\n",num1*num2);
        break;
        case('/'):
        printf("%f\n",(float)num1/(float)num2);
        break;
        default:
        printf("no valid op");
        break;
    }    
return 0;    
}