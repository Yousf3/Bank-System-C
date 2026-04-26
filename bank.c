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

int UserId = 0;
float balance = 0.0;
char PIN[5] = {0};
void Create_Account(void)          // Create_New_Account
{
 char name[50] , gend[30] ;
 int phone , birth , Next_USER_ID =1000;
 printf(" Enter the name  \n ");
 fflush(stdin);
 fgets(name , sizeof(name), stdin);
 printf(" Enter the phone number \n ");
 scanf("%d",&phone);

 printf(" Enter the gender  \n ");
 scanf("%s",gend);

 printf(" Enter the  age  \n ");
 scanf("%d",&birth);

 printf(" Enter the password  \n ");
 scanf("%4s",PIN);

 if(strlen(PIN)== 4)
 { printf("Valid PIN \n"); }
 else
 {printf("Invalid PIN \n");}

 balance = INITIAL_BALANCE;
 UserId = ++Next_USER_ID;

 printf("The name    :%s\n",name);
 printf("The User Id :%d\n",UserId);
 printf("The Balance :%0.2f\n",balance);
}
/*****************************
 the name : Ibrahim Atef
 the date :4/21/2026
 the association : IEEE
********************************/
