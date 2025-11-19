/*Project : Bank Management System
  Date : 11-11-2025
  Author : NEHA PATIL
*/
//neha patil

#include "neha.h"

int main() {
    struct BankAccount accounts[100];
    int totalAccounts = 0;
    int choice;
    
    printf(" Welcome to Bank Management System \n");
    
    while(1) {
        displayMenu();
        printf("Enter your choice: ");
        scanf("%d", &choice);
        
        // Clear input buffer
        while(getchar() != '\n');
        
        switch(choice) {
            case 1: createAccount(accounts, &totalAccounts); break;
            case 2: depositMoney(accounts, totalAccounts); break;
            case 3: withdrawMoney(accounts, totalAccounts); break;
            case 4: checkBalance(accounts, totalAccounts); break;
            case 5: viewAllAccounts(accounts, totalAccounts); break;
            case 6: 
                printf("\n Thank you for banking with us!\n");
                return 0;
            default: 
                printf(" Invalid choice! Try again.\n");
        }
    }
    return 0;
}

// BankAccount accounts[count];
// int totalAccounts = 0;

// int main() {
//     int choice;
    
//     printf(" Welcome to Bank Management System \n");
    
//     while (1) {
//         displayMenu();
//         printf("Enter your choice: ");
//         scanf("%d", &choice);
        
//         // Clear buffer after reading choice
//         int c;
//         while ((c = getchar()) != '\n' && c != EOF);
        
//         switch (choice) {
//             case 1: createAccount(); break;
//             case 2: depositMoney(); break;
//             case 3: withdrawMoney(); break;
//             case 4: checkBalance(); break;
//             case 5: 
//                 printf("Thank you for banking with us!\n");
//                 return 0;
//             default: 
//                 printf("Invalid choice! Try again.\n");
//         }
//     }
// }

// void displayMenu() {
//     printf("\n===== BANK MANAGEMENT SYSTEM =====\n");
//     printf("1. Create New Account\n");
//     printf("2. Deposit Money\n");
//     printf("3. Withdraw Money\n");
//     printf("4. Check Balance\n");
//     printf("5. Exit\n");
//     printf("===================================\n");
// }

// void createAccount() {
//     if(totalAccounts >= 100) {
//         printf("Bank is full! Cannot create more accounts.\n");
//         return;
//     }
    
//     printf("\n*** Create New Account ***\n");
    
//     printf("Enter Account Number: ");
//     scanf("%d", &accounts[totalAccounts].AccountNumber);
    
    
//     printf("Enter Account Holder Name: ");
//     scanf("%s", accounts[totalAccounts].name); 
    
//     printf("Enter Account Type (Savings/Current): ");
//     scanf("%s", accounts[totalAccounts].AccountType);
    
//     printf("Enter Initial Deposit: ");
//     scanf("%f", &accounts[totalAccounts].balance);
    
//     // CLEAR BUFFER HERE: After all inputs are done
//     int c;
//     while ((c = getchar()) != '\n' && c != EOF);
    
//     printf("\n Account created successfully!\n");
//     printf("Account Number: %d\n", accounts[totalAccounts].AccountNumber);
//     printf("Account Holder: %s\n", accounts[totalAccounts].name);
//     printf("Account Type: %s\n", accounts[totalAccounts].AccountType);
//     printf("Balance:%.2f\n", accounts[totalAccounts].balance);
    
//     totalAccounts++;
// }

// void depositMoney() {
//     int accountNo;
//     float amount;

//     if(totalAccounts == 0) {
//         printf("No accounts found! Please create an account first!\n");
//         return;
//     }
    
//     printf("\n*** Deposit Money ***\n");
//     printf("Enter the account number: ");
//     scanf("%d", &accountNo);
    
//     //  Clear buffer after reading account number
//     int c;
//     while ((c = getchar()) != '\n' && c != EOF);
    
//     int found = 0;
//     for (int i = 0; i < totalAccounts; i++) {
//         if(accounts[i].AccountNumber == accountNo) {
//             found = 1;
            
//             printf("Account Number: %d\n", accounts[i].AccountNumber);
//             printf("Account Holder Name: %s\n", accounts[i].name);
//             printf("Current Balance:%.2f\n", accounts[i].balance);
            
//             printf("Enter amount to deposit: ");
//             scanf("%f", &amount);
            
//             //  Clear buffer after reading amount
//             while ((c = getchar()) != '\n' && c != EOF);
            
//             if(amount > 0) {
//                 accounts[i].balance += amount;
//                 printf(" Deposit successful!\n");
//                 printf("New Balance:%.2f\n", accounts[i].balance);
//             } else {
//                 printf(" Invalid amount! Please enter positive value.\n");
//             }
//             break;
//         }
//     }
    
//     if(!found) {
//         printf("Account not found! Please check account number.\n");
//     }
// }

// void withdrawMoney() 
// {

//     int accountNo;
//     float amount;

//     if(totalAccounts == 0) {
//         printf("No accounts found! Please create an account first!\n");
//         return;
//     }
    
//     printf("\n*** Withdraw Money ***\n");
//     printf("Enter the account number: ");
//     scanf("%d", &accountNo);
    
//     // Clear buffer after reading account number
//     while (getchar() != '\n');
    
//     int found = 0;
//     for (int i = 0; i < totalAccounts; i++) {
//         if(accounts[i].AccountNumber == accountNo) {
//             found = 1;
            
//             printf("Account Number: %d\n", accounts[i].AccountNumber);
//             printf("Account Holder Name: %s\n", accounts[i].name);
//             printf("Current Balance:%.2f\n", accounts[i].balance);
            
//             printf("Enter amount to withdraw: ");
//             scanf("%f", &amount);
            
//             // Clear buffer after reading amount
//             while (getchar() != '\n');
            
//             if(amount > 0) {
            
//                 if(amount <= accounts[i].balance) {
//                     accounts[i].balance -= amount;
//                     printf(" Withdrawal successful!\n");
//                     printf("New Balance:%.2f\n", accounts[i].balance);
//                 } else {
//                     printf("Insufficient balance!\n");
//                     printf("You tried to withdraw:%.2f\n", amount);
//                     printf("Available balance:%.2f\n", accounts[i].balance);
//                 }
//             } else {
//                 printf(" Invalid amount! Please enter positive value.\n");
//             }
//             break;
//         }
    
    
//     if(!found) {
//         printf("Account not found! Please check account number.\n");
//     }
// }
// }

// void checkBalance() {
//     int accountNo;

//     if(totalAccounts == 0) {
//         printf("No accounts found! Please create an account first!\n");
//         return;
//     }
    
//     printf("\n*** Check Account Balance ***\n");
//     printf("Enter the account number: ");
//     scanf("%d", &accountNo);
    
//     // Clear buffer after reading account number
//     while (getchar() != '\n');
    
//     int found = 0;
//     for (int i = 0; i < totalAccounts; i++) {
//         if(accounts[i].AccountNumber == accountNo) {
//             found = 1;
            
            
//             printf("           ACCOUNT DETAILS\n");
//             printf("Account Number: %d\n", accounts[i].AccountNumber);
//             printf("Account Holder Name: %s\n", accounts[i].name);
//             printf("Account Type: %s\n", accounts[i].AccountType);
//             printf("Current Balance:%.2f\n", accounts[i].balance);
//             break;
//         }
//     }
    
//     if(!found) {
//         printf("Account not found! Please check account number.\n");
//     }
// }