# Experiment 16 (Lab 31-32)

## Aim
Write a program to print the following patterns: (a) left aligned triangle of stars (b) right aligned triangle of stars (6 rows each).

## Concept Used
Patterns are printed using nested loops. The outer loop controls the rows and the inner loop controls the columns (stars). For the right aligned pattern, an extra inner loop prints the leading spaces before the stars.

## Program
File: `program.c`

```c
#include <stdio.h>

int main()
{
    int i, j, s;

    printf("Pattern (a)\n");
    for (i = 1; i <= 6; i++)
    {
        for (j = 1; j <= i; j++)
            printf("* ");
        printf("\n");
    }

    printf("\nPattern (b)\n");
    for (i = 1; i <= 6; i++)
    {
        for (s = 1; s <= 6 - i; s++)
            printf("  ");
        for (j = 1; j <= i; j++)
            printf("* ");
        printf("\n");
    }
    return 0;
}
```

## Output
![Output](output.png)
