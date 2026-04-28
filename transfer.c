#include <stdio.h>
#include "transfer.h"
float myBalance = 3000.0;
float otherBalance = 500.0;
float amount;
void transferMoney(float *senderBalance, float *receiverBalance, float amount)
{
    if (*senderBalance >= amount) {
        *senderBalance -= amount;
        *receiverBalance += amount;
        printf("Transfer Successful! Amount: %f\n",amount);
        printf("Your balance = %f\n",*senderBalance);
    } else {
        printf("Transfer Failed! Insufficient Balance.\n");
    }
}
void deposit(float *balance, float amount)
{
    *balance += amount;
    printf("Deposit Successful New Balance: %f\n",*balance);
}
void withdraw(float *balance, float amount)
{
    if (*balance >= amount)
  {
        *balance -= amount;
        printf("Withdraw Successful! Remaining Balance: %f\n", *balance);
  }
    else
    {
        printf("Withdraw Failed! Insufficient Balance.\n");
    }
}

void choice_trasacthion(int *choice,float *targetBalance)
{
    switch (*choice)
    {
        case 1:
            printf("Enter amount to transfer: ");
            scanf("%f", &amount);
             transferMoney(targetBalance,&otherBalance, amount);
        break;
        case 2:
            printf("Enter Amount to Deposit: ");
        scanf("%f", &amount);
             deposit(targetBalance,  amount);
        break;
        case 3:
            printf("Enter Amount to Withdraw: ");
        scanf("%f", &amount);
             withdraw( targetBalance,  amount);
        break;
    }
}