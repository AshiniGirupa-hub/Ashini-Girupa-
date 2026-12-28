#include <stdio.h>

int main() {
    int choice, qty;
    float total = 0;

    while(1) {
        printf("\n--- Shopping Menu ---\n");
        printf("1. Shirt  - Rs.500\n");
        printf("2. Pant   - Rs.800\n");
        printf("3. Shoes  - Rs.1200\n");
        printf("4. Watch  - Rs.1500\n");
        printf("5. Bill & Exit\n");
        printf("Enter Choice: ");
        scanf("%d", &choice);

        if(choice == 5) break;

        printf("Enter Quantity: ");
        scanf("%d", &qty);

        switch(choice) {
            case 1: total += 500 * qty; break;
            case 2: total += 800 * qty; break;
            case 3: total += 1200 * qty; break;
            case 4: total += 1500 * qty; break;
            default: printf("Invalid Choice!\n");
        }
        printf("Current Total: Rs.%.2f\n", total);
    }

    printf("\nYour Final Bill: Rs.%.2f\n", total);
    if(total >= 2000) {
        printf("10%% Discount Applied!\n");
        printf("Pay Only: Rs.%.2f\n", total * 0.90);
    }
    printf("Thank You For Shopping!\n");
    return 0;
}
