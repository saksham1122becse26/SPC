#include <stdio.h>

int main() {
    int n;
    int command;

    int wallet = 0;

    // Initial stock
    int water = 10;
    int juice = 8;
    int sandwich = 5;

    // Counters
    int totalSales = 0;
    int unitsSold = 0;
    int successfulPurchases = 0;
    int failedPurchases = 0;

    int amount, productCode, quantity;
    int price, totalCost;

    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {

        scanf("%d", &command);

        switch (command) {

            // Command 1: Add Money
            case 1:
                scanf("%d", &amount);

                if (amount == 10 || amount == 20 ||
                    amount == 50 || amount == 100 ||
                    amount == 200) {

                    wallet = wallet + amount;
                    printf("MONEY ADDED\n");

                } else {
                    printf("INVALID AMOUNT\n");
                }
                break;


            // Command 2: Purchase
            case 2:
                scanf("%d %d", &productCode, &quantity);

                price = 0;

                // Select product
                switch (productCode) {

                    case 1:
                        price = 20;
                        break;

                    case 2:
                        price = 35;
                        break;

                    case 3:
                        price = 50;
                        break;

                    default:
                        printf("INVALID PRODUCT\n");
                        failedPurchases++;
                        continue;
                }

                // Check quantity
                if (quantity <= 0) {
                    printf("INVALID QUANTITY\n");
                    failedPurchases++;
                }

                // Check stock
                else if ((productCode == 1 && quantity > water) ||
                         (productCode == 2 && quantity > juice) ||
                         (productCode == 3 && quantity > sandwich)) {

                    printf("INSUFFICIENT STOCK\n");
                    failedPurchases++;
                }

                else {
                    totalCost = price * quantity;

                    // Check wallet balance
                    if (wallet < totalCost) {
                        printf("INSUFFICIENT BALANCE\n");
                        failedPurchases++;
                    }

                    else {
                        // Successful purchase
                        wallet = wallet - totalCost;

                        if (productCode == 1) {
                            water = water - quantity;
                        }
                        else if (productCode == 2) {
                            juice = juice - quantity;
                        }
                        else {
                            sandwich = sandwich - quantity;
                        }

                        totalSales = totalSales + totalCost;
                        unitsSold = unitsSold + quantity;
                        successfulPurchases++;

                        printf("PURCHASE SUCCESS\n");
                    }
                }
                break;


            // Command 3: Restock
            case 3:
                scanf("%d %d", &productCode, &quantity);

                // Select product
                switch (productCode) {

                    case 1:
                        if (quantity <= 0) {
                            printf("INVALID QUANTITY\n");
                        }
                        else if (water + quantity > 20) {
                            printf("STOCK LIMIT EXCEEDED\n");
                        }
                        else {
                            water = water + quantity;
                            printf("RESTOCK SUCCESS\n");
                        }
                        break;

                    case 2:
                        if (quantity <= 0) {
                            printf("INVALID QUANTITY\n");
                        }
                        else if (juice + quantity > 20) {
                            printf("STOCK LIMIT EXCEEDED\n");
                        }
                        else {
                            juice = juice + quantity;
                            printf("RESTOCK SUCCESS\n");
                        }
                        break;

                    case 3:
                        if (quantity <= 0) {
                            printf("INVALID QUANTITY\n");
                        }
                        else if (sandwich + quantity > 20) {
                            printf("STOCK LIMIT EXCEEDED\n");
                        }
                        else {
                            sandwich = sandwich + quantity;
                            printf("RESTOCK SUCCESS\n");
                        }
                        break;

                    default:
                        printf("INVALID PRODUCT\n");
                }
                break;


            // Command 4: Refund
            case 4:
                if (wallet > 0) {
                    printf("REFUND %d\n", wallet);
                    wallet = 0;
                }
                else {
                    printf("NO BALANCE\n");
                }
                break; 


            // Command 5: Status
            case 5:
                printf("BALANCE %d\n", wallet);
                printf("STOCK %d %d %d\n", water, juice, sandwich);
                break;


            // Invalid Command
            default:
                printf("INVALID COMMAND\n");
        }
    }

    // Final Summary
    printf("FINAL BALANCE %d\n", wallet);
    printf("TOTAL SALES %d\n", totalSales);
    printf("UNITS SOLD %d\n", unitsSold);
    printf("SUCCESSFUL PURCHASES %d\n", successfulPurchases);
    printf("FAILED PURCHASES %d\n", failedPurchases);
    printf("FINAL STOCK %d %d %d\n", water, juice, sandwich);

    return 0;
}