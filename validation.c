#include "neha.h"

// Check if account number is unique
int isUniqueAccountNumber(struct BankAccount accounts[], int totalAccounts, int accountNumber) {
    for (int i = 0; i < totalAccounts; i++) {
        if (accounts[i].accountNumber == accountNumber) {
            return 0; // Not unique
        }
    }
    return 1; // Unique
}

// Name validation - only letters and spaces
int isValidName(char *name) {
    if (strlen(name) == 0) 
    return 0;
    
    for (int i = 0; name[i] != '\0'; i++) {
        if (!isalpha(name[i]) && name[i] != ' ') {
            return 0;
        }
    }
    return 1;
}

// Account type validation
int isValidAccountType(char *type) {
    return (strcmp(type, "Savings") == 0 || strcmp(type, "Current") == 0);
}

// Amount validation
int isValidAmount(float amount) {
    return amount > 0;
}