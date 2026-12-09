# Experiment 9 (Lab 17-18)

## Aim
Write a program to evaluate each of the following equations. (i) V = u + at (ii) S = ut + 1/2at^2 (iii) T = 2*a + sqrt(b) + 9c (iv) H = sqrt(b^2 + p^2)

## Concept Used
The equations are converted into C expressions using arithmetic operators. The sqrt() function from math.h is used for the square root. Float variables are used so that fractional results are not lost (1/2 is written as 0.5).

## Program
File: `program.c`

```c
#include <stdio.h>
#include <math.h>

int main()
{
    float u, a, t, b, c, p;

    printf("Enter u, a, t: ");
    scanf("%f %f %f", &u, &a, &t);
    printf("Enter b, c, p: ");
    scanf("%f %f %f", &b, &c, &p);

    printf("V = %.2f\n", u + a * t);
    printf("S = %.2f\n", u * t + 0.5 * a * t * t);
    printf("T = %.2f\n", 2 * a + sqrt(b) + 9 * c);
    printf("H = %.2f\n", sqrt(b * b + p * p));
    return 0;
}
```

## Output
![Output](output.png)
