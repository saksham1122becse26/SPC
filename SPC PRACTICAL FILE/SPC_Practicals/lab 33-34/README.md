# Experiment 17 (Lab 33-34)

## Aim
Write the program to print the following pattern: 1 2 3 4 5 6 / 2 4 6 8 10 12 / ... / 6 12 18 24 30 36

## Concept Used
The pattern is the multiplication table of numbers 1 to 6. The outer loop i gives the row number, the inner loop j gives the column number and each value printed is i * j.

## Program
File: `program.c`

```c
#include <stdio.h>

int main()
{
    int i, j;

    for (i = 1; i <= 6; i++)
    {
        for (j = 1; j <= 6; j++)
        {
            printf("%-4d", i * j);
        }
        printf("\n");
    }
    return 0;
}
```

## Output
![Output](output.png)
