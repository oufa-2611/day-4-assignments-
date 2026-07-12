#include<stdio.h>
int main(){
    int num, divisor=2;
    printf("Enter a positive integer: ");
    scanf("%d", &num);

    while(num > 1){
        if(num % divisor == 0){
            printf("%d ", divisor);
            num /= divisor;
        }
        else{
            divisor++;
        }
    }
    return 0;
}