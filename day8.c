#include <stdio.h>

int main() {
    int pin = 1234, enteredPin, choice;
    float balance = 5000, amount;

    printf("Enter PIN: ");
    scanf("%d", &enteredPin);

    if(enteredPin != pin) {
        printf("Wrong PIN!\n");
        return 0;
    }

    while(1) {
        printf("\n1.Balance Check\n2.Deposit\n3.Withdraw\n4.Exit\n");
        printf("Enter Choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                printf("Balance: Rs.%.2f\n", balance);
                break;
            case 2:
                printf("Enter Amount: ");
                scanf("%f", &amount);
                balance += amount;
                printf("Deposited! New Balance: Rs.%.2f\n", balance);
                break;
            case 3:
                printf("Enter Amount: ");
                scanf("%f", &amount);
                if(amount > balance)
                    printf("Insufficient Balance!\n");
                else {
                    balance -= amount;
                    printf("Withdrawn! New Balance: Rs.%.2f\n", balance);
                }
                break;
            case 4:
                printf("Thank You!\n");
                return 0;
            default:
                printf("Invalid Choice!\n");
        }
    }
    return 0;
}
