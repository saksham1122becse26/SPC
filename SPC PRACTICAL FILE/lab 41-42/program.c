#include <stdio.h>

int total = 100;         // global variable

void counter()
{
    auto int a = 0;      // auto variable
    static int s = 0;    // static variable
    a++;
    s++;
    printf("a = %d, s = %d\n", a, s);
}

int main()
{
    register int r = 5;  // register variable
    extern int total;    // extern variable

    counter();
    counter();
    counter();
    printf("r = %d\n", r);
    printf("total = %d\n", total);
    return 0;
}
