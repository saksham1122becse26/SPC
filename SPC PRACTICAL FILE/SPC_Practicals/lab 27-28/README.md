# Experiment 14 (Lab 27-28)

## Aim
Implement a program to generate the Fibonacci series.

## Concept Used
In the Fibonacci series each term is the sum of the previous two terms, starting with 0 and 1 (0, 1, 1, 2, 3, 5, 8 ...). A for loop is used to generate n terms.

## Program
File: `program.c`

```c
#include <stdio.h>

int main()
{
    int n, i, a = 0, b = 1, next;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    printf("Fibonacci series: ");
    for (i = 1; i <= n; i++)
    {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }
    printf("\n");
    return 0;
}
```

## Output
![Output](output.png)
