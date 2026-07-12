#include <stdio.h>
#include "process.h"
int main()
{
    int choice;
    float balance = 0.0f;

    do
    {
        printf("\nATM Menu:\n");
        printf("1. Deposit\n");
        printf("2. Withdraw\n");
        printf("3. Check Balance\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        processTransaction(&balance, choice);

        if (choice == 4)
        {
            break;
        }

    } while (1);

    printf("Exiting ATM. Thank you!\n");
    return 0;
}
