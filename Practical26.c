//ATM PIN Verification Using do-while
#include <stdio.h>
int main() {
    int p, entered, attempts = 0;
    scanf("%d", &p);
    do {
        scanf("%d", &entered);
        attempts++;
    } while (entered != p && attempts < 3);
    if (entered == p)
        printf("Access Granted in %d attempt(s)\n", attempts);
    else
        printf("Card Blocked\n");
    return 0;
}
