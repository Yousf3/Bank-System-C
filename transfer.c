
#include <stdio.h>
#include "transfer.h"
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