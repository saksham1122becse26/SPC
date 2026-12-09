# Experiment 19 (Lab 37-38)

## Aim
Write program to Display Prime Numbers Between Intervals Using Function.

## Concept Used
A prime number is divisible only by 1 and itself. The function isPrime() returns 1 if the number is prime and 0 otherwise. main() calls this function for every number in the given interval.

## Program
File: `program.c`

```c
#include <stdio.h>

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

int main()
{
    int low, high, i;

    printf("Enter lower and upper limit: ");
    scanf("%d %d", &low, &high);

    printf("Prime numbers: ");
    for (i = low; i <= high; i++)
    {
        if (isPrime(i) == 1)
            printf("%d ", i);
    }
    printf("\n");
    return 0;
}
```

## Output
![Output](output.png)
