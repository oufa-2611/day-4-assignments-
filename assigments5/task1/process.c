void processTransaction(float *balance, int type)
{
    static int transactionCount = 0;
    float amount=0.0f;

    switch (type)
    {
    case 1:
        printf("Enter amount to deposit: ");
        scanf("%f", &amount);
        if (amount > 0)
        {
            *balance += amount;
            transactionCount++;
            printf("Deposit successful.\n");
        }
        else
        {
            printf("Invalid deposit amount.\n");
        }
        break;

    case 2:
        printf("Enter amount to withdraw: ");
        scanf("%f", &amount);
        if (amount > 0 && amount <= *balance)
        {
            *balance -= amount;
            transactionCount++;
            printf("Withdrawal successful.\n");
        }
        else
        {
            printf("Invalid withdrawal amount or insufficient balance.\n");
        }
        break;

    case 3:
        printf("Current balance: %.2f\n", *balance);
        break;

    case 4:
        printf("Total valid transactions this session: %d\n", transactionCount);
        break;

    default:
        printf("Invalid choice.\n");
        break;
    }
}
