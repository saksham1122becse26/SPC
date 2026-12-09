#include <stdio.h>

int main()
{
    int a = 12, b = 5, c;

    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);

    printf("a > b : %d\n", a > b);
    printf("a == b : %d\n", a == b);

    printf("a > 5 && b > 10 : %d\n", a > 5 && b > 10);
    printf("a > 5 || b > 10 : %d\n", a > 5 || b > 10);
    printf("!(a > b) : %d\n", !(a > b));

    c = a;
    c += 3;
    printf("c += 3 : %d\n", c);

    a++;
    b--;
    printf("a++ : %d\n", a);
    printf("b-- : %d\n", b);

    printf("12 & 5 = %d\n", 12 & 5);
    printf("12 | 5 = %d\n", 12 | 5);
    printf("12 ^ 5 = %d\n", 12 ^ 5);
    return 0;
}
