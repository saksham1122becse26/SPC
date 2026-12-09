# Experiment 13 (Lab 25-26)

## Aim
Create a program to count the digits in a number and then print the reverse of the number also.

## Concept Used
Using a while loop, the last digit of the number is obtained with n % 10 and removed with n / 10. The count is increased for each digit and the reverse is built by rev = rev * 10 + digit.

## Program
File: `program.c`

```c
#include <stdio.h>

int main()
{
    int n, temp, digit, count = 0, rev = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    temp = n;
    while (temp != 0)
    {
        digit = temp % 10;
        rev = rev * 10 + digit;
        count++;
        temp = temp / 10;
    }

    printf("Number of digits = %d\n", count);
    printf("Reverse of %d = %d\n", n, rev);
    return 0;
}
```

## Output
![Output](output.png)
