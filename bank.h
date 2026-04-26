#ifndef BANK_H
#define BANK_H
typedef struct new_account {
    char name[50];
    char gend[30];
    int phone;
    int age;
    float balance;
    char PIN[5];
    int UserId;
} new_account;
extern new_account acc;
new_account Create_Account(void);
void DisplayNewAccount(void);

#endif