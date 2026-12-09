# Experiment 6 (Lab 11-12)

## Aim
Write a program to demonstrate different data types and type modifiers. Print sizes using sizeof() and perform sample arithmetic operations.

## Concept Used
Basic data types are char, int, float and double. Type modifiers (short, long, signed, unsigned) change the size or range of a data type. The sizeof() operator gives the size of a type in bytes.

## Program
File: `program.c`

```c
#include <stdio.h>

int main()
{
    short a = 10;
    int b = 20;
    unsigned int c = 30;
    float f = 2.5;
    double d = 3.5;
    char ch = 'A';

    int size;

    size = sizeof(char);
    printf("Size of char   = %d\n", size);
    size = sizeof(short);
    printf("Size of short  = %d\n", size);
    size = sizeof(int);
    printf("Size of int    = %d\n", size);
    size = sizeof(float);
    printf("Size of float  = %d\n", size);
    size = sizeof(double);
    printf("Size of double = %d\n", size);

    printf("a + b = %d\n", a + b);
    printf("b * c = %d\n", b * c);
    printf("f * d = %.2f\n", f * d);
    printf("ch + 1 = %d\n", ch + 1);
    return 0;
}
```

## Output
![Output](output.png)
