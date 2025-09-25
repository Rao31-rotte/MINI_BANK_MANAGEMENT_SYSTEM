// #include<stdio.h>
// int main(int argc, char const *argv[])
// {
//     printf("hello world");
//     return 0;
// }

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#define MAX_ACCOUNTS 1000
#define FILENAME "accounts.dat"

typedef struct {
    int account_number;
    char name[50];
    char address[100];
    char contact[15];
    float balance;
    int is_active;
} Account;

Account accounts[MAX_ACCOUNTS];
int num_accounts = 0;

// Function declarations
void loadAccounts();
void saveAccounts();
void createAccount();
void displayAccount();
void depositMoney();
void withdrawMoney();
void listAllAccounts();
int findAccount(int account_number);
int generateAccountNumber();

// Main function
int main() {
    int choice;
    
    loadAccounts(); // Load existing accounts from file
    
    printf("\n=== MINI BANK MANAGEMENT SYSTEM ===\n");
    
    while(1) {
        printf("\n1. Create New Account");
        printf("\n2. Deposit Money");
        printf("\n3. Withdraw Money");
        printf("\n4. Check Account Balance");
        printf("\n5. List All Accounts");
        printf("\n6. Exit");
        printf("\n\nEnter your choice: ");
        
        scanf("%d", &choice);
        
        switch(choice) {
            case 1:
                createAccount();
                break;
            case 2:
                depositMoney();
                break;
            case 3:
                withdrawMoney();
                break;
            case 4:
                displayAccount();
                break;
            case 5:
                listAllAccounts();
                break;
            case 6:
                saveAccounts();
                printf("\nThank you for using our Bank System!\n");
                exit(0);
            default:
                printf("\nInvalid choice! Please try again.");
        }
    }
    
    return 0;
}

// Load accounts from file
void loadAccounts() {
    FILE *file = fopen(FILENAME, "rb");
    if (file != NULL) {
        fread(&num_accounts, sizeof(int), 1, file);
        fread(accounts, sizeof(Account), num_accounts, file);
        fclose(file);
        printf("\nLoaded %d accounts from database.\n", num_accounts);
    }
}

// Save accounts to file
void saveAccounts() {
    FILE *file = fopen(FILENAME, "wb");
    if (file != NULL) {
        fwrite(&num_accounts, sizeof(int), 1, file);
        fwrite(accounts, sizeof(Account), num_accounts, file);
        fclose(file);
        printf("\nAccounts saved successfully!\n");
    }
}

// Generate a unique account number
int generateAccountNumber() {
    static int last_account_number = 1000;
    return ++last_account_number;
}

// Find account by account number
int findAccount(int account_number) {
    for (int i = 0; i < num_accounts; i++) {
        if (accounts[i].account_number == account_number && accounts[i].is_active) {
            return i;
        }
    }
    return -1; // Not found
}

// Create a new account (YOU NEED TO COMPLETE THIS)
void createAccount() {
    if (num_accounts >= MAX_ACCOUNTS) {
        printf("\nCannot create more accounts. Database full!\n");
        return;
    }
    
    // TODO: Get user input for name, address, contact, initial deposit
    // TODO: Validate the input
    // TODO: Add the new account to the accounts array
    
    printf("\n=== CREATE NEW ACCOUNT ===\n");
    // Your implementation goes here
    
    printf("\nAccount creation feature needs to be implemented!\n");
}

// Display account details (YOU NEED TO COMPLETE THIS)
void displayAccount() {
    int account_number;
    printf("\nEnter account number: ");
    scanf("%d", &account_number);
    
    int index = findAccount(account_number);
    if (index == -1) {
        printf("\nAccount not found or inactive!\n");
        return;
    }
    
    // TODO: Display all account details in a formatted way
    printf("\nDisplay account feature needs to be implemented!\n");
}

// Deposit money (YOU NEED TO COMPLETE THIS)
void depositMoney() {
    int account_number;
    float amount;
    
    printf("\nEnter account number: ");
    scanf("%d", &account_number);
    
    int index = findAccount(account_number);
    if (index == -1) {
        printf("\nAccount not found!\n");
        return;
    }
    
    printf("Enter amount to deposit: ");
    scanf("%f", &amount);
    
    // TODO: Validate amount (should be positive)
    // TODO: Update the account balance
    
    printf("\nDeposit feature needs to be implemented!\n");
}

// Withdraw money (YOU NEED TO COMPLETE THIS)
void withdrawMoney() {
    int account_number;
    float amount;
    
    printf("\nEnter account number: ");
    scanf("%d", &account_number);
    
    int index = findAccount(account_number);
    if (index == -1) {
        printf("\nAccount not found!\n");
        return;
    }
    
    printf("Enter amount to withdraw: ");
    scanf("%f", &amount);
    
    // TODO: Validate amount (should be positive and <= current balance)
    // TODO: Update the account balance
    
    printf("\nWithdrawal feature needs to be implemented!\n");
}

// List all accounts
void listAllAccounts() {
    printf("\n=== LIST OF ALL ACCOUNTS ===\n");
    printf("%-15s %-20s %-15s %-10s\n", 
           "Account No.", "Name", "Contact", "Balance");
    printf("------------------------------------------------\n");
    
    for (int i = 0; i < num_accounts; i++) {
        if (accounts[i].is_active) {
            printf("%-15d %-20s %-15s $%-9.2f\n",
                   accounts[i].account_number,
                   accounts[i].name,
                   accounts[i].contact,
                   accounts[i].balance);
        }
    }
}