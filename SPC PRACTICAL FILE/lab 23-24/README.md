# Experiment 12 (Lab 23-24)

## Aim
Create a program to check a number is Armstrong or not using for loop.

## Concept Used
A 3-digit number is an Armstrong number if the sum of the cubes of its digits is equal to the number itself (e.g. 153 = 1^3 + 5^3 + 3^3). Digits are separated using % 10 and / 10 inside a for loop.

## Program
File: `program.c`

```c
#include <stdio.h>

int main()
{
    int n, temp, digit, sum = 0;

    printf("Enter a 3 digit number: ");
    scanf("%d", &n);

    for (temp = n; temp > 0; temp = temp / 10)
    {
        digit = temp % 10;
        sum = sum + digit * digit * digit;
    }

    if (sum == n)
        printf("%d is an Armstrong number\n", n);
    else
        printf("%d is not an Armstrong number\n", n);
    return 0;
}
```

## Output
![Output](output.png)
