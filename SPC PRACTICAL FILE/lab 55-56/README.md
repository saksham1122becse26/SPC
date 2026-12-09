# Experiment 28 (Lab 55-56)

## Aim
Create a program to add two complex numbers using the concept of structures in C.

## Concept Used
A complex number has a real part and an imaginary part, so a structure Complex with two float members is used. To add two complex numbers, real parts are added together and imaginary parts are added together.

## Program
File: `program.c`

```c
#include <stdio.h>

struct Complex
{
    float real;
    float imag;
};

int main()
{
    struct Complex c1, c2, sum;

    printf("Enter real and imaginary part of first number: ");
    scanf("%f %f", &c1.real, &c1.imag);
    printf("Enter real and imaginary part of second number: ");
    scanf("%f %f", &c2.real, &c2.imag);

    sum.real = c1.real + c2.real;
    sum.imag = c1.imag + c2.imag;

    printf("Sum = %.1f + %.1fi\n", sum.real, sum.imag);
    return 0;
}
```

## Output
![Output](output.png)
