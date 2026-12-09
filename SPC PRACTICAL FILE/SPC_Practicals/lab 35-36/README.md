# Experiment 18 (Lab 35-36)

## Aim
Write programs for: (a) printing first 10 Fibonacci numbers, (b) sum of even numbers till N, (c) use break/continue/goto in a loop.

## Concept Used
break exits from a loop immediately, continue skips the remaining statements of the current iteration and goto jumps to a labelled statement. The sum of even numbers is found by checking i % 2 == 0 inside a loop.

## Program
File: `program.c`

```c
#include <stdio.h>

int main()
{
    int i, n, a = 0, b = 1, c, sum = 0;

    printf("(a) First 10 Fibonacci numbers: ");
    for (i = 1; i <= 10; i++)
    {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }

    printf("\n(b) Enter N: ");
    scanf("%d", &n);
    for (i = 2; i <= n; i = i + 2)
    {
        sum = sum + i;
    }
    printf("Sum of even numbers = %d\n", sum);

    printf("(c) Using break and continue: ");
    for (i = 1; i <= 10; i++)
    {
        if (i == 3)
            continue;
        if (i == 8)
            break;
        printf("%d ", i);
    }

    printf("\n    Using goto: ");
    i = 1;
    start:
    printf("%d ", i);
    i++;
    if (i <= 5)
        goto start;
    printf("\n");
    return 0;
}
```

## Output
![Output](output.png)
