# Experiment 20 (Lab 39-40)

## Aim
Write user-defined functions for (a) calculating factorial, (b) checking prime number, and (c) swapping two numbers.

## Concept Used
A function is a block of code that performs a specific task and can be called many times. Factorial and prime check use call by value and return a result, while swap uses call by reference (pointers) so that the original variables are changed.

## Program
File: `program.c`

```c
#include <stdio.h>

int factorial(int n)
{
    int i, f = 1;
    for (i = 1; i <= n; i++)
        f = f * i;
    return f;
}

int isPrime(int n)
{
    int i;
    if (n < 2)
        return 0;
    for (i = 2; i < n; i++)
    {
        if (n % i == 0)
            return 0;
    }
    return 1;
}

void swap(int *x, int *y)
{
    int temp;
    temp = *x;
    *x = *y;
    *y = temp;
}

int main()
{
    int n, p, a, b;

    printf("Enter a number: ");
    scanf("%d", &n);
    printf("Factorial = %d\n", factorial(n));

    printf("Enter a number to check prime: ");
    scanf("%d", &p);
    if (isPrime(p) == 1)
        printf("Prime\n");
    else
        printf("Not prime\n");

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    swap(&a, &b);
    printf("After swap: a = %d, b = %d\n", a, b);
    return 0;
}
```

## Output
![Output](output.png)
