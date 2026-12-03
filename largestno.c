#include <stdio.h>

int main(void) {
    int a, b, c;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    if (a >= b && a >= c) {
        printf("The number A = %d is the largest\n", a);
    } else if (b >= a && b >= c) {
        printf("The number B = %d is the largest\n", b);
    } else {
        printf("The number C = %d is the largest\n", c);
    }

    return 0;
}