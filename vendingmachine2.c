
#include <stdio.h>

int main() {
    int N, command;
    int amount, product_code, quantity;
    int balance = 0;
    int water = 10, juice = 8, sandwich = 5;
    int total_sales = 0, units_sold = 0;
    int successful_purchases = 0, failed_purchases = 0;
    int price, stock, total_cost;
    int i;

    scanf("%d", &N);

    for (i = 0; i < N; i++) {
        scanf("%d", &command);

        switch (command) {
            case 1:
                scanf("%d", &amount);

                if (amount == 10 || amount == 20 ||
                    amount == 50 || amount == 100 ||
                    amount == 200) {
                    balance += amount;
                    printf("MONEY ADDED\n");
                } else {
                    printf("INVALID AMOUNT\n");
                }
                break;

            case 2:
                scanf("%d %d", &product_code, &quantity);

                price = 0;
                stock = 0;

                switch (product_code) {
                    case 1:
                        price = 20;
                        stock = water;
                        break;
                    case 2:
                        price = 35;
                        stock = juice;
                        break;
                    case 3:
                        price = 50;
                        stock = sandwich;
                        break;
                    default:
                        printf("INVALID PRODUCT\n");
                        failed_purchases++;
                        break;
                }

                if (product_code >= 1 && product_code <= 3) {
                    if (quantity <= 0) {
                        printf("INVALID QUANTITY\n");
                        failed_purchases++;
                    } else if (quantity > stock) {
                        printf("INSUFFICIENT STOCK\n");
                        failed_purchases++;
                    } else {
                        total_cost = price * quantity;

                        if (balance < total_cost) {
                            printf("INSUFFICIENT BALANCE\n");
                            failed_purchases++;
                        } else {
                            balance -= total_cost;
                            total_sales += total_cost;
                            units_sold += quantity;
                            successful_purchases++;

                            switch (product_code) {
                                case 1:
                                    water -= quantity;
                                    break;
                                case 2:
                                    juice -= quantity;
                                    break;
                                case 3:
                                    sandwich -= quantity;
                                    break;
                            }

                            printf("PURCHASE SUCCESS\n");
                        }
                    }
                }
                break;

            case 3:
                scanf("%d %d", &product_code, &quantity);

                stock = 0;

                switch (product_code) {
                    case 1:
                        stock = water;
                        break;
                    case 2:
                        stock = juice;
                        break;
                    case 3:
                        stock = sandwich;
                        break;
                    default:
                        printf("INVALID PRODUCT\n");
                        break;
                }

                if (product_code >= 1 && product_code <= 3) {
                    if (quantity <= 0) {
                        printf("INVALID QUANTITY\n");
                    } else if (stock + quantity > 20) {
                        printf("STOCK LIMIT EXCEEDED\n");
                    } else {
                        switch (product_code) {
                            case 1:
                                water += quantity;
                                break;
                            case 2:
                                juice += quantity;
                                break;
                            case 3:
                                sandwich += quantity;
                                break;
                        }

                        printf("RESTOCK SUCCESS\n");
                    }
                }
                break;

            case 4:
                if (balance > 0) {
                    printf("REFUND %d\n", balance);
                    balance = 0;
                } else {
                    printf("NO BALANCE\n");
                }
                break;

            case 5:
                printf("BALANCE %d\n", balance);
                printf("STOCK %d %d %d\n",
                       water, juice, sandwich);
                break;

            default:
                printf("INVALID COMMAND\n");
                break;
        }
    }

    printf("FINAL BALANCE %d\n", balance);
    printf("TOTAL SALES %d\n", total_sales); 
    printf("UNITS SOLD %d\n", units_sold);
    printf("SUCCESSFUL PURCHASES %d\n", successful_purchases);
    printf("FAILED PURCHASES %d\n", failed_purchases); 
    printf("FINAL STOCK %d %d %d\n",
           water, juice, sandwich);

    return 0;
}

