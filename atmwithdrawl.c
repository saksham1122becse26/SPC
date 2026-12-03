#include <stdio.h>

int main(void) {
    int flag;
    int pin;
    int balance;
    int amount;
    const int correct_pin = 1234;

    printf("Enter account flag (1 = valid, 0 = invalid): ");
    if (scanf("%d", &flag) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("Enter current balance: ");
    if (scanf("%d", &balance) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("Enter PIN: ");
    if (scanf("%d", &pin) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("Enter withdrawal amount: ");
    if (scanf("%d", &amount) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    if (flag != 1 || balance < 0) {
        printf("Invalid output: invalid flag or negative balance.\n");
    } else if (amount <= 0 || amount % 100 != 0) {
        printf("Invalid amount.\n");
    } else if (pin != correct_pin) {
        printf("Incorrect PIN.\n");
    } else if (amount > balance) {
        printf("Insufficient balance.\n");
    } else {
        printf("Withdrawal successful. Remaining money: %d\n", balance - amount);
    }

    return 0;
}