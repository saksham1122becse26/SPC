# Experiment 11 (Lab 21-22)

## Aim
Create a program using while loop to print the sum of first n natural numbers.

## Concept Used
A while loop repeats a block of statements as long as its condition is true. Here the loop runs from 1 to n and keeps adding each number to sum.

## Program
File: `program.c`

```c
#include <stdio.h>

int main()
{
    int n, i = 1, sum = 0;

    printf("Enter the value of n: ");
    scanf("%d", &n);

    while (i <= n)
    {
        sum = sum + i;
        i++;
    }

    printf("Sum of first %d natural numbers = %d\n", n, sum);
    return 0;
}
```

## Output
![Output](output.png)
