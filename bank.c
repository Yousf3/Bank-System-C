/*****************************
 Bank Management System
 the name : Ibrahim Atef
 the date :4/21/2026
 the association : IEEE

********************************/
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "bank.h"

#define INITIAL_BALANCE 1000.0
new_account acc;
int Next_USER_ID = 1000;
new_account Create_Account(void)
{
 printf("Enter the name:\n");
 fflush(stdin);
 fgets(acc.name, sizeof(acc.name), stdin);
 acc.name[strcspn(acc.name, "\n")] = 0;
 printf("Enter the phone number:\n");
 scanf("%d", &acc.phone);
 printf("Enter the gender:\n");
 scanf("%s", acc.gend);
 printf("Enter the age:\n");
 scanf("%d", &acc.age);
 printf("Enter the password (4 digits):\n");
 scanf("%4s", acc.PIN);
 if (strlen(acc.PIN) == 4)
  printf("Valid PIN\n");
 else
  printf("Invalid PIN\n");
 acc.balance = INITIAL_BALANCE;
 acc.UserId = ++Next_USER_ID;
 getchar();
 return acc;
}

void DisplayCreateAccount()
{
 new_account acc[100];
 int count = 0;
 int n;

 printf("How many users? ");
 scanf("%d", &n);
 getchar();

 for (int i = 0; i < n; i++)
 {
  printf("\n--- User %d ---\n", i + 1);
  acc[count] = Create_Account();
  count++;
 }

 printf("\n===== ALL USERS =====\n");

 for (int i = 0; i < count; i++)
 {
  printf("\nUser %d\n", i + 1);
  printf("Name: %s\n", acc[i].name);
  printf("ID: %d\n", acc[i].UserId);
  printf("Balance: %.2f\n", acc[i].balance);
 }
}
/*****************************
 the name : Ibrahim Atef
 the date :4/21/2026
 the association : IEEE
********************************/
