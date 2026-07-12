#include<stdio.h>
int main()
{
    char deg=0;
    printf("enter your degree\n");
    scanf("%d",&deg);
    
    if(deg>=80 && deg<=100)
    {
        printf("Excellent\n");
    }
    else if(deg>=70 && deg<80)
    {
        printf("Very Good\n");
    }
    else if(deg>=60 && deg<70)
    {
        printf("good\n");
    }
    else if(deg>=40 && deg<60)
    {
        printf("pass\n");
    }
    else
    {
        printf("please enter a valid degree\n");
    }

    return 0;
}