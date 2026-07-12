#include<stdio.h>
int main()
{
    int no1;
    int no2;
    printf("Please enter 2 integers\n");
    scanf("%d %d" ,&no1, &no2);
printf("%d\n",++no1);
printf("%d\n",--no2);
printf("%d\n",no1 & no2);
printf("%d\n",no1|no2);
printf("%d\n",no1^no2);
return 0;
}