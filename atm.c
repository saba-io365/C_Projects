#include <math.h>
#include <stdio.h>

int main(void)
{
    int pin = 1234;
    int enteredPin;
    int choice;
    float balance = 5000;
    float amount;

    printf("===== WELCOME TO ATM =====\n");
    printf("Enter your PIN: ");
    if (scanf("%d", &enteredPin) != 1) return 1;

    if (enteredPin != pin)
    {
        printf("Invalid PIN!\n");
        return 0;
    }

    printf("\nLogin Successful!\n");

    do
    {
        printf("\n===== ATM MENU =====\n");
        printf("1. Check Balance\n");
        printf("2. Deposit Money\n");
        printf("3. Withdraw Money\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        if (scanf("%d", &choice) != 1) return 1;

        switch (choice)
        {
        case 1:
            printf("Your Balance: Rs. %.2f\n", balance);
            break;

        case 2:
            printf("Enter deposit amount: ");
            if (scanf("%f", &amount) != 1) return 1;
            if (isfinite(amount) && amount > 0 && isfinite(balance + amount))
            {
                balance = balance + amount;
                printf("Money Deposited Successfully!\n");
                printf("New Balance: Rs. %.2f\n", balance);
            }
            else
            {
                printf("Invalid Amount!\n");
            }
            break;

        case 3:
            printf("Enter withdrawal amount: ");
            if (scanf("%f", &amount) != 1) return 1;
            if (!isfinite(amount) || amount <= 0)
            {
                printf("Invalid Amount!\n");
            }
            else if (amount <= balance)
            {
                balance = balance - amount;
                printf("Please Collect Your Cash.\n");
                printf("Remaining Balance: Rs. %.2f\n", balance);
            }
            else
            {
                printf("Insufficient Balance!\n");
            }
            break;

        case 4:
            printf("Thank You for Using ATM!\n");
            break;

        default:
            printf("Invalid Choice!\n");
        }

    } while (choice != 4);

    return 0;
}
