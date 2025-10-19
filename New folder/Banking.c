#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_ACCOUNTS 100

struct Account {
    int accountNumber,accountPassword,accountNid;
    char accountHolderName[50];
    double accountBalance;
    char accountHolderAddress[50];
};


void createAccount(struct Account accounts[], int *numAccounts);
void deposit(struct Account accounts[], int numAccounts);
void withdraw(struct Account accounts[], int numAccounts);
void transfer(struct Account accounts[], int numAccounts);
void displayAccount(struct Account accounts[], int numAccounts);

int main() {
    struct Account accounts[MAX_ACCOUNTS];
    int numAccounts = 0;
    int choice;

    do {
        printf("\nBanking System Menu\n");
        printf("1. Create New Account\n");
        printf("2. Deposit Money\n");
        printf("3. Withdraw Money\n");
        printf("4. Transfer Funds\n");
        printf("5. Display Account Information\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                createAccount(accounts, &numAccounts);
                break;
            case 2:
                deposit(accounts, numAccounts);
                break;
            case 3:
                withdraw(accounts, numAccounts);
                break;
            case 4:
                transfer(accounts, numAccounts);
                break;
            case 5:
                displayAccount(accounts, numAccounts);
                break;
            case 6:
                printf("Exiting program. Goodbye!\n");
                exit(0);
            default:
                printf("Invalid choice. Please enter a number between 1 and 6.\n");
        }
    } while (1);

    return 0;
}

void createAccount(struct Account accounts[], int *numAccounts) {
    if (*numAccounts >= MAX_ACCOUNTS) {
        printf("Cannot create more accounts. Limit reached.\n");
        return;
    }

    struct Account newAccount;
    printf("Enter account number: ");
    scanf("%d", &newAccount.accountNumber);

    printf("Enter account holder name: ");
    scanf("%s", newAccount.accountHolderName);

    printf("Enter Password:");
    scanf("%d",&newAccount.accountPassword);

    printf("Enter Your Nid Number:");
    scanf("%d",&newAccount.accountNid);

    printf("Enter Your Address:");
    scanf("%s",&newAccount.accountHolderAddress);

    printf("Enter initial balance: ");
    scanf("%lf", &newAccount.accountBalance);

    accounts[*numAccounts] = newAccount;
    (*numAccounts)++;
    printf("Account created successfully.\n");
}

void deposit(struct Account accounts[], int numAccounts) {
    int accountNumber,accountPassword;
    double amount;
    printf("Enter account number: ");
    scanf("%d", &accountNumber);

    printf("Enter Password:");
    scanf("%d",&accountPassword);
    for (int i = 0; i < numAccounts; i++) {
        if (accounts[i].accountNumber == accountNumber) {
          if(accounts[i].accountPassword==accountPassword){
            printf("Enter amount to deposit: ");
            scanf("%lf", &amount);
            accounts[i].accountBalance += amount;
            printf("Deposit successful. New balance: %.2lf\n", accounts[i].accountBalance);
            return;
          }
          printf("wrong password!try again\n");
        }

    }
   printf("Account not found.\n");
}

void withdraw(struct Account accounts[], int numAccounts) {
    int accountNumber,accountPassword;
    double amount;
    printf("Enter account number: ");
    scanf("%d", &accountNumber);
    printf("Enter Password:");
    scanf("%d",&accountPassword);
    for (int i = 0; i < numAccounts; i++) {
        if (accounts[i].accountNumber == accountNumber) {
            if(accounts[i].accountPassword==accountPassword){
            printf("Enter amount to withdraw: ");
            scanf("%lf", &amount);
            if (amount <= accounts[i].accountBalance) {
                accounts[i].accountBalance -= amount;
                printf("Withdrawal successful. New balance: %.2lf\n", accounts[i].accountBalance);
            } else {
                printf("Insufficient balance.\n");
            }
            return;
            }
          printf("wrong password!try again\n");
        }
    }
    printf("Account not found.\n");
}

void transfer(struct Account accounts[], int numAccounts) {
    int sourceAccountNumber, destinationAccountNumber,accountPassword;
    double amount;
    printf("Enter source account number: ");
    scanf("%d", &sourceAccountNumber);
    printf("Enter Password:");
    scanf("%d",&accountPassword);
    for (int i = 0; i < numAccounts; i++) {
        if (accounts[i].accountNumber == sourceAccountNumber) {
            if(accounts[i].accountPassword==accountPassword){
            printf("Enter destination account number: ");
            scanf("%d", &destinationAccountNumber);
            for (int j = 0; j < numAccounts; j++) {
                if (accounts[j].accountNumber == destinationAccountNumber) {
                    printf("Enter amount to transfer: ");
                    scanf("%lf", &amount);
                    if (amount <= accounts[i].accountBalance) {
                        accounts[i].accountBalance -= amount;
                        accounts[j].accountBalance += amount;
                        printf("Transfer successful.\n");
                    } else {
                        printf("Insufficient balance.\n");
                    }
                    return;
                }

            }
            printf("Destination account not found.\n");
            return;
            }
          printf("wrong password!try again\n");
        }
    }
    printf("Source account not found.\n");
}

void displayAccount(struct Account accounts[], int numAccounts) {
    int accountNumber,accountPassword;
    printf("Enter account number: ");
    scanf("%d", &accountNumber);
    printf("Enter Password:");
    scanf("%d",&accountPassword);
    for (int i = 0; i < numAccounts; i++) {
        if (accounts[i].accountNumber == accountNumber) {
            if(accounts[i].accountPassword==accountPassword){
            printf("Account Number: %d\n", accounts[i].accountNumber);
            printf("Account Holder Name: %s\n", accounts[i].accountHolderName);
            printf("Account Balance: %.2lf\n", accounts[i].accountBalance);
            return;
            }
          printf("wrong password!try again\n");
        }
    }
    printf("Account not found.\n");
}



