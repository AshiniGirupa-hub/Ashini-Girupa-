#include <stdio.h>
#include <string.h>

struct Account {
    int accNo;
    char name[50];
    float balance;
};

struct Account accounts[100];
int count = 0;

void createAccount() {
    printf("\nAccount Number: ");
    scanf("%d", &accounts[count].accNo);
    printf("Name: ");
    scanf("%s", accounts[count].name);
    printf("First Deposit: ");
    scanf("%f", &accounts[count].balance);
    count++;
    printf("Account Created Successfully!\n");
}

int findAccount(int accNo) {
    for(int i = 0; i < count; i++) {
        if(accounts[i].accNo == accNo)
            return i;
    }
    return -1;
}

void deposit() {
    int accNo;
    float amount;
    printf("\nAccount Number: ");
    scanf("%d", &accNo);
    int i = findAccount(accNo);
    if(i == -1) {
        printf("Account Not Found!\n");
        return;
    }
    printf("Deposit Amount: ");
    scanf("%f", &amount);
    accounts[i].balance += amount;
    printf("New Balance: %.2f\n", accounts[i].balance);
}

void withdraw() {
    int accNo;
    float amount;
    printf("\nAccount Number: ");
    scanf("%d", &accNo);
    int i = findAccount(accNo);
    if(i == -1) {
        printf("Account Not Found!\n");
        return;
    }
    printf("Withdraw Amount: ");
    scanf("%f", &amount);
    if(amount > accounts[i].balance) {
        printf("Insufficient Balance!\n");
    } else {
        accounts[i].balance -= amount;
        printf("New Balance: %.2f\n", accounts[i].balance);
    }
}

void displayAll() {
    printf("\n--- All Accounts ---\n");
    for(int i = 0; i < count; i++) {
        printf("%d | %s | %.2f\n", accounts[i].accNo, accounts[i].name, accounts[i].balance);
    }
}

int main() {
    int choice;
    while(1) {
        printf("\n1. Create Account\n2. Deposit\n3. Withdraw\n4. Display All\n5. Exit\n");
        printf("Enter Choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1: createAccount(); break;
            case 2: deposit(); break;
            case 3: withdraw(); break;
            case 4: displayAll(); break;
            case 5: return 0;
            default: printf("Invalid Choice!\n");
        }
    }
}
