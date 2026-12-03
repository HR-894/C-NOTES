/*
 * Program 49: Write a C program to simulate an ATM menu using a switch statement.
 */

#include <stdio.h>

int main() {
    int choice;
    double balance = 5000.00; // Initial default balance
    double amount;

    while (1) {
        printf("\n========== ATM MENU ==========\n");
        printf("1. Check Balance\n");
        printf("2. Deposit Money\n");
        printf("3. Withdraw Money\n");
        printf("4. Exit\n");
        printf("==============================\n");
        printf("Enter your choice (1-4): ");
        if (scanf("%d", &choice) != 1) {
            printf("Invalid input! Exiting.\n");
            break;
        }

        switch (choice) {
            case 1:
                printf("\n>> Your Current Balance is: Rs. %.2lf\n", balance);
                break;
            case 2:
                printf("\nEnter amount to deposit: Rs. ");
                scanf("%lf", &amount);
                if (amount <= 0) {
                    printf(">> Invalid deposit amount.\n");
                } else {
                    balance += amount;
                    printf(">> Successfully deposited Rs. %.2lf. New Balance: Rs. %.2lf\n", amount, balance);
                }
                break;
            case 3:
                printf("\nEnter amount to withdraw: Rs. ");
                scanf("%lf", &amount);
                if (amount <= 0) {
                    printf(">> Invalid withdrawal amount.\n");
                } else if (amount > balance) {
                    printf(">> Insufficient funds! Current Balance: Rs. %.2lf\n", balance);
                } else {
                    balance -= amount;
                    printf(">> Successfully withdrawn Rs. %.2lf. Remaining Balance: Rs. %.2lf\n", amount, balance);
                }
                break;
            case 4:
                printf("\nThank you for banking with us. Have a great day!\n");
                return 0;
            default:
                printf("\n>> Invalid choice! Please select an option between 1 and 4.\n");
                break;
        }
    }

    return 0;
}
