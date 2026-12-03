#include <stdio.h>

int main() {
    int n, i;
    int cmd, amount, code, qty;

    int water = 10, juice = 8, sandwich = 5;
    int balance = 0;
    int totalSales = 0, unitsSold = 0;
    int successCount = 0, failCount = 0;

    int price, stock, valid;

    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        scanf("%d", &cmd);

        switch (cmd) {

        case 1: /* Add money */
            scanf("%d", &amount);
            if (amount == 10 || amount == 20 || amount == 50 ||
                amount == 100 || amount == 200) {
                balance += amount;
                printf("MONEY ADDED\n");
            } else {
                printf("INVALID AMOUNT\n");
            }
            break;

        case 2: /* Purchase */
            scanf("%d %d", &code, &qty);

            /* product selection */
            valid = 1;
            switch (code) {
            case 1: price = 20; stock = water;    break;
            case 2: price = 35; stock = juice;    break;
            case 3: price = 50; stock = sandwich; break;
            default: valid = 0; price = 0; stock = 0; break;
            }

            if (!valid) {
                printf("INVALID PRODUCT\n");
                failCount++;
            } else if (qty <= 0) {
                printf("INVALID QUANTITY\n");
                failCount++;
            } else if (qty > stock) {
                printf("INSUFFICIENT STOCK\n");
                failCount++;
            } else if (balance < price * qty) {
                printf("INSUFFICIENT BALANCE\n");
                failCount++;
            } else {
                balance -= price * qty;
                totalSales += price * qty;
                unitsSold += qty;
                successCount++;
                switch (code) {
                case 1: water -= qty;    break;
                case 2: juice -= qty;    break;
                case 3: sandwich -= qty; break;
                }
                printf("PURCHASE SUCCESS\n");
            }
            break;

        case 3: /* Restock */
            scanf("%d %d", &code, &qty);

            valid = 1;
            switch (code) {
            case 1: stock = water;    break;
            case 2: stock = juice;    break;
            case 3: stock = sandwich; break;
            default: valid = 0; stock = 0; break;
            }

            if (!valid) {
                printf("INVALID PRODUCT\n");
            } else if (qty <= 0) {
                printf("INVALID QUANTITY\n");
            } else if (stock + qty > 20) {
                printf("STOCK LIMIT EXCEEDED\n");
            } else {
                switch (code) {
                case 1: water += qty;    break;
                case 2: juice += qty;    break;
                case 3: sandwich += qty; break;
                }
                printf("RESTOCK SUCCESS\n");
            }
            break;

        case 4: /* Refund */
            if (balance > 0) {
                printf("REFUND %d\n", balance);
                balance = 0;
            } else {
                printf("NO BALANCE\n");
            }
            break;

        case 5: /* Status */
            printf("BALANCE %d\n", balance);
            printf("STOCK %d %d %d\n", water, juice, sandwich);
            break;

        default:
            printf("INVALID COMMAND\n");
            break;
        }
    }

    printf("FINAL BALANCE %d\n", balance);
    printf("TOTAL SALES %d\n", totalSales);
    printf("UNITS SOLD %d\n", unitsSold);
    printf("SUCCESSFUL PURCHASES %d\n", successCount);
    printf("FAILED PURCHASES %d\n", failCount);
    printf("FINAL STOCK %d %d %d\n", water, juice, sandwich);

    return 0;
}