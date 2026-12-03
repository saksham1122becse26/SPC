#include <stdio.h>

int main() {
    int balance, T;
    int totalWithdrawn = 0;
    int successful = 0;
    int failed = 0;
    int ignored = 0;
    int consecutiveFailed = 0;
    int locked = 0;

    scanf("%d", &balance);
    scanf("%d", &T);

    for (int i = 0; i < T; i++) {

        char type;
        int amount;

        scanf(" %c %d", &type, &amount);

        // If account is locked, ignore transaction
        if (locked) {
            ignored++;
            continue;
        }

        // Deposit
        if (type == 'D') {
            balance += amount;
            successful++;
            consecutiveFailed = 0;
        }

        // Withdrawal
        else if (type == 'W') {

            int fail = 0;

            // 1. Not a multiple of 100
            if (amount % 100 != 0) {
                fail = 1;
            }

            // 2. Amount exceeds 5000
            else if (amount > 5000) {
                fail = 1;
            }

            // 3. Total withdrawal exceeds 10000
            else if (totalWithdrawn + amount > 10000) {
                fail = 1;
            }

            // 4. Balance would go below 1000
            else if (balance - amount < 1000) {
                fail = 1;
            }

            // Successful withdrawal
            if (!fail) {
                balance -= amount;
                totalWithdrawn += amount;
                successful++;
                consecutiveFailed = 0;
            }

            // Failed withdrawal
            else {
                failed++;
                consecutiveFailed++;

                // Lock after 3 consecutive failed withdrawals
                if (consecutiveFailed == 3) {
                    locked = 1;
                }
            }
        }
    }

    printf("Final Balance: %d\n", balance);
    printf("Total Withdrawn: %d\n", totalWithdrawn);
    printf("Successful: %d\n", successful);
    printf("Failed: %d\n", failed);
    printf("Ignored: %d\n", ignored);

    if (locked)
        printf("\nAccount: LOCKED\n");
    else
        printf("\nAccount: ACTIVE\n");

    return 0;
}