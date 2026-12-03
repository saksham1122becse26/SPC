#include <stdio.h>

int main()
{
    int N; if (scanf("%d", &N) != 1) return 0; int wallet = 0; int stock_w = 10; int stock_j = 8; int stock_s = 5; int total_sales = 0; int units_sold = 0; int successful_purchases = 0; int failed_purchases = 0;
     for (int i = 0; i < N; i++){
        int cmd; scanf("%d", &cmd);
        switch (cmd) { case 1: {
            int amount; scanf("%d", &amount); if (amount == 10 || amount == 20 || amount == 50 || amount == 100 || amount == 200){ wallet += amount; printf("MONEY ADDED\n"); }
            else { printf("INVALID AMOUNT\n"); }
            break; }
        case 2:
        {
            int code, qty; scanf("%d %d", &code, &qty);
            if (code < 1 || code > 3) { printf("INVALID PRODUCT\n"); failed_purchases++;}
            else if (qty <= 0){ printf("INVALID QUANTITY\n"); failed_purchases++;}
            else{ int price = 0; int available_stock = 0; switch (code) { 
                case 1: price = 20; available_stock = stock_w; break;
                case 2: price = 35; available_stock = stock_j; break;
                case 3: price = 50; available_stock = stock_s; break;}
                if (qty > available_stock){  printf("INSUFFICIENT STOCK\n"); failed_purchases++;}
                else{ int total_cost = price * qty;
                    if (wallet < total_cost){ printf("INSUFFICIENT BALANCE\n"); failed_purchases++;}
                    else{ wallet -= total_cost; switch (code) { 
                        case 1: stock_w -= qty; break; 
                        case 2: stock_j -= qty; break;
                        case 3: stock_s -= qty; break;}
                        total_sales += total_cost;
                        units_sold += qty;
                        successful_purchases++;
                        printf("PURCHASE SUCCESS\n");}}}
            break;}
        case 3:
        {
            int code, qty; scanf("%d %d", &code, &qty);
            if (code < 1 || code > 3){ printf("INVALID PRODUCT\n");}
            else if (qty <= 0){ printf("INVALID QUANTITY\n");}
            else{ int current_stock = 0;
                switch (code){
                case 1: current_stock = stock_w; break;
                case 2: current_stock = stock_j; break;
                case 3: current_stock = stock_s; break;}
                if (current_stock + qty > 20){ printf("STOCK LIMIT EXCEEDED\n");}
                else{
                    switch (code)
                    {case 1: stock_w += qty; break;
                    case 2: stock_j += qty; break;
                    case 3: stock_s += qty; break;}
                    printf("RESTOCK SUCCESS\n");
                }}break;}
        case 4:{if (wallet > 0){printf("REFUND %d\n", wallet); wallet = 0;}else { printf("NO BALANCE\n"); } break;}
        case 5:{ printf("BALANCE %d\n", wallet); printf("STOCK %d %d %d\n", stock_w, stock_j, stock_s); break;}
        default:{ printf("INVALID COMMAND\n"); break;}}}

    printf("FINAL BALANCE %d\n", wallet);
    printf("TOTAL SALES %d\n", total_sales);
    printf("UNITS SOLD %d\n", units_sold);
    printf("SUCCESSFUL PURCHASES %d\n", successful_purchases);
    printf("FAILED PURCHASES %d\n", failed_purchases);
    printf("FINAL STOCK %d %d %d\n", stock_w, stock_j, stock_s);

    return 0;
}