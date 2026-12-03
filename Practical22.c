//Electricity Bill Using Slab Rates
#include <stdio.h>
int main() {
    long long u, energy;
    scanf("%lld", &u);
    if (u <= 100)
        energy = u * 5;
    else if (u <= 200)
        energy = 500 + (u - 100) * 7;
    else if (u <= 300)
        energy = 500 + 700 + (u - 200) * 10;
    else
        energy = 500 + 700 + 1000 + (u - 300) * 12;
    printf("Energy Charge = Rs %lld\n", energy);
    printf("Total Bill = Rs %lld\n", energy + 50);
    return 0;
}
