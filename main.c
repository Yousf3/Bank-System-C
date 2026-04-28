#include <stdio.h>
#include "bank.h"
#include "Regestration.h"
#include "transfer.h"
int main()
    {

    int choice,transfer_choice;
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
                printf("1. Transfer \n");
                printf("2. Deposit\n");
                printf("3. Withdraw\n");
                printf("Enter choice: ");
                scanf("%d", &transfer_choice);
                choice_trasacthion(&transfer_choice,&myBalance);
            }
            else if (loginStatus == 2) {

                printf("\n--- Welcome User %d ---\n", acc.UserId);
                checkBalance(acc.balance);
                printf("1. Transfer \n");
                printf("2. Deposit\n");
                printf("3. Withdraw\n");
                printf("Enter choice: ");
                scanf("%d", &transfer_choice);
                choice_trasacthion(&transfer_choice,&acc.balance);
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
