#include <stdio.h>
#include "bank.h"
#include "Regestration.h"
#include "transfer.h"
int main()
    {
    float myBalance = 3000.0;
    float otherBalance = 500.0;
    float amount;
    int choice;
    int loginStatus;
    while (1) {
        printf("\n Welcome to Bank System\n");
        printf("1. User login \n");
        printf("2. Create New Account\n");
        printf("3. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                    loginStatus = login();

            if (loginStatus == 1) {
                printf("\n Welcome Admin \n");
                checkBalance(myBalance);

                printf("Enter amount to transfer: ");
                scanf("%f", &amount);
                transferMoney(&myBalance, &otherBalance,amount);
            }
            else if (loginStatus == 2) {

                printf("\n--- Welcome User %d ---\n", acc.UserId);
                checkBalance(acc.balance);

                printf("Enter amount to withdraw: ");
                scanf("%f", &amount);
                withdraw(&acc.balance, amount);
            }
            else {
                printf("\nLogin Failed! Invalid ID or Password.\n");
            }
            break;

            case 2:
                    Create_Account();
            break;

            case 3:
                printf("\nThank you for using our system. Goodbye!\n");
            return 0;

            default:
                printf("\nInvalid choice! Please try again.\n");
        }
    }

    return 0;
    }
