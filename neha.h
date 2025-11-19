#ifndef NEHA_H
#define NEHA_H

#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>

struct BankAccount {
    int accountNumber;
    char name[50];
    float balance;
    char accountType[20];
};

// Function declarations
void displayMenu();
void createAccount(struct BankAccount accounts[], int *totalAccounts);
void depositMoney(struct BankAccount accounts[], int totalAccounts);
void withdrawMoney(struct BankAccount accounts[], int totalAccounts);
void checkBalance(struct BankAccount accounts[], int totalAccounts);
void viewAllAccounts(struct BankAccount accounts[], int totalAccounts);

// Validation functions
int isUniqueAccountNumber(struct BankAccount accounts[], int totalAccounts, int accountNumber);
int isValidName(char *name);
int isValidAccountType(char *type);
int isValidAmount(float amount);

#endif