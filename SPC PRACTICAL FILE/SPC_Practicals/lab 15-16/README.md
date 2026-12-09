# Experiment 8 (Lab 15-16)

## Aim
Write a program using ternary operator to find the maximum of three numbers. Perform type casting between int, float, and char types.

## Concept Used
The ternary operator (condition ? value1 : value2) is a short form of if-else. Type casting converts a value from one data type to another, e.g. (float)x converts an int to float.

## Program
File: `program.c`

```c
#include <stdio.h>

int main()
{
    int a, b, c, max;
    int x = 7, y = 2;
    float f = 9.78;
    char ch = 'A';

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? a : b;
    max = (max > c) ? max : c;
    printf("Maximum = %d\n", max);

    printf("x / y = %d\n", x / y);
    printf("(float)x / y = %.1f\n", (float)x / y);
    printf("(int)f = %d\n", (int)f);
    printf("(int)ch = %d\n", (int)ch);
    return 0;
}
```

## Output
![Output](output.png)
