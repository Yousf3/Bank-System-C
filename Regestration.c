#include <stdio.h>
#include <string.h>
#include "bank.h"
int login() {
    char  pass[20];
    int input_id;
    printf("Enter Your ID or  1 If Admin: ");
    scanf("%d", &input_id);
    printf("Enter password:");
    scanf("%s", pass);
    if (input_id == 1 && strcmp(pass,"1234") == 0) {
        return 1;
    }
    else if (input_id==acc.UserId && strcmp(pass,acc.PIN) == 0) {
        return 2;
    }
    else {
        return 0;
    }
}
void checkBalance(float balance) {
    printf("Your balance = %f\n", balance);
 }