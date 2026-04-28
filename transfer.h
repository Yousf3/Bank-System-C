#ifndef TRANSFER_H
#define TRANSFER_H
extern float myBalance;
extern float otherBalance;
extern float amount;
void transferMoney(float *senderBalance, float *receiverBalance, float amount);
void deposit(float *balance, float amount);
void withdraw(float *balance, float amount);
void choice_trasacthion(int *choice,float *targetBalance);
#endif
