#include "neha.h"

void displayMenu() {
    printf("\n===== BANK MANAGEMENT SYSTEM =====\n");
    printf("1. Create New Account\n");
    printf("2. Deposit Money\n");
    printf("3. Withdraw Money\n");
    printf("4. Check Balance\n");
    printf("5. View All Accounts\n");
    printf("6. Exit\n");
    printf("===================================\n");
}

void createAccount(struct BankAccount accounts[], int *totalAccounts) {
    if(*totalAccounts >= 100) {
        printf(" Bank is full! Cannot create more accounts.\n");
        return;
    }
    
    printf("\n*** Create New Account ***\n");
    
    // Account Number Validation
    int accNumber;
    while(1) {
        printf("Enter Account Number: ");
        scanf("%d", &accNumber);
        while(getchar() != '\n'); // Clear buffer
        
        // Check if positive number
        if(accNumber <= 0) {
            printf("Invalid account number! Must be positive.\n");
            continue;
        }
        
        // Check uniqueness
        if(!isUniqueAccountNumber(accounts, *totalAccounts, accNumber)) {
            printf("Account number already exists Try different number.\n");
            continue;
        }
        
        printf("Valid account number!\n");
        break;
    }
    
    // Name Validation
    char name[50];
    while(1) {
        printf("Enter Account Holder Name: ");
        scanf("%49[^\n]", name);
        while(getchar() != '\n');
        
        if(!isValidName(name)) {
            printf("Invalid name! Only letters and spaces allowed.\n");
            continue;
        }
        break;
    }
    
    // Account Type Validation
    char accType[20];
    while(1) {
        printf("Enter Account Type (Savings/Current): ");
        scanf("%19s", accType);
        while(getchar() != '\n');
        
        if(!isValidAccountType(accType)) {
            printf("Invalid account type! Must be 'Savings' or 'Current'.\n");
            continue;
        }
        break;
    }
    
    // Initial Deposit Validation
    float balance;
    while(1) {
        printf("Enter Initial Deposit: ");
        scanf("%f", &balance);
        while(getchar() != '\n');
        
        if(!isValidAmount(balance)) {
            printf("Invalid amount! Must be positive.\n");
            continue;
        }
        break;
    }
    
    // Save the account
    accounts[*totalAccounts].accountNumber = accNumber;
    strcpy(accounts[*totalAccounts].name, name);
    strcpy(accounts[*totalAccounts].accountType, accType);
    accounts[*totalAccounts].balance = balance;
    
    printf("\n Account created successfully!\n");
    printf("Account Number: %d\n", accounts[*totalAccounts].accountNumber);
    printf("Account Holder: %s\n", accounts[*totalAccounts].name);
    printf("Account Type: %s\n", accounts[*totalAccounts].accountType);
    printf("Balance:%.2f\n", accounts[*totalAccounts].balance);
    
    (*totalAccounts)++;
}

void depositMoney(struct BankAccount accounts[], int totalAccounts) {
    int accountNo;
    float amount;
    
    if(totalAccounts == 0) {
        printf("No accounts found! Create an account first.\n");
        return;
    }
    
    printf("\n*** Deposit Money ***\n");
    
    // Account validation
    printf("Enter account number: ");
    scanf("%d", &accountNo);
    while(getchar() != '\n');
    
    int found = 0;
    for(int i = 0; i < totalAccounts; i++) {
        if(accounts[i].accountNumber == accountNo) {
            found = 1;
            
            printf("Account Holder: %s\n", accounts[i].name);
            printf("Current Balance:%.2f\n", accounts[i].balance);
            
            // Amount validation
            while(1) {
                printf("Enter amount to deposit: ");
                scanf("%f", &amount);
                while(getchar() != '\n');
                
                if(!isValidAmount(amount)) {
                    printf("Invalid amount! Must be positive.\n");
                    continue;
                }
                break;
            }
            
            accounts[i].balance += amount;
            printf(" Deposit successful!\n");
            printf("New Balance:%.2f\n", accounts[i].balance);
            break;
        }
    }
    
    if(!found) {
        printf("Account not found!\n");
    }
}

void withdrawMoney(struct BankAccount accounts[], int totalAccounts) {
    int accountNo;
    float amount;
    
    if(totalAccounts == 0) {
        printf("No accounts found! Create an account first.\n");
        return;
    }
    
    printf("\n*** Withdraw Money ***\n");
    
    // Account validation
    printf("Enter account number: ");
    scanf("%d", &accountNo);
    while(getchar() != '\n');
    
    int found = 0;
    for(int i = 0; i < totalAccounts; i++) {
        if(accounts[i].accountNumber == accountNo) {
            found = 1;
            
            printf("Account Holder: %s\n", accounts[i].name);
            printf("Current Balance:%.2f\n", accounts[i].balance);
            
            // Amount validation with balance check
            while(1) {
                printf("Enter amount to withdraw: ");
                scanf("%f", &amount);
                while(getchar() != '\n');
                
                if(!isValidAmount(amount)) {
                    printf("Invalid amount! Must be positive.\n");
                    continue;
                }
                
                if(amount > accounts[i].balance) {
                    printf("Insufficient balance! Available:%.2f\n", accounts[i].balance);
                    continue;
                }
                break;
            }
            
            accounts[i].balance -= amount;
            printf("Withdrawal successful!\n");
            printf("New Balance:%.2f\n", accounts[i].balance);
            break;
        }
    }
    
    if(!found) {
        printf("Account not found!\n");
    }
}

void checkBalance(struct BankAccount accounts[], int totalAccounts) {
    int accountNo;
    
    if(totalAccounts == 0) {
        printf("No accounts found! Create an account first.\n");
        return;
    }
    
    printf("\n*** Check Balance ***\n");
    
    // Account validation
    printf("Enter account number: ");
    scanf("%d", &accountNo);
    while(getchar() != '\n');
    
    int found = 0;
    for(int i = 0; i < totalAccounts; i++) {
        if(accounts[i].accountNumber == accountNo) {
            found = 1;
            printf("\n--- Account Details ---\n");
            printf("Account Number: %d\n", accounts[i].accountNumber);
            printf("Account Holder: %s\n", accounts[i].name);
            printf("Account Type: %s\n", accounts[i].accountType);
            printf("Current Balance:%.2f\n", accounts[i].balance);
            break;
        }
    }
    
    if(!found) {
        printf("Account not found!\n");
    }
}

void viewAllAccounts(struct BankAccount accounts[], int totalAccounts) 
{
    if(totalAccounts == 0) 
    {
        printf("No accounts found!\n");
        return;
    }
    
    printf("\n--- All Accounts ---\n");
    printf("Acc No | Name           | Type     | Balance\n");
    printf("-------|----------------|----------|------------\n");
    
    for(int i = 0; i < totalAccounts; i++) {
        printf("%-6d | %-14s | %-8s | %-8.2f\n", 
               accounts[i].accountNumber,
               accounts[i].name,
               accounts[i].accountType,
               accounts[i].balance);
    }
}