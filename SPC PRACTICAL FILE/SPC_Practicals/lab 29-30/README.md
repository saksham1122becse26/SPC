# Experiment 15 (Lab 29-30)

## Aim
Write the following programs using switch case statement: (i) To check that an input alphabet is vowel or consonant (ii) To check whether a number is positive, negative or zero

## Concept Used
The switch statement compares a variable with several case labels. For the vowel check, the vowel cases are written one below the other so that they share one block. For the number check, the condition (num > 0) gives 1 or 0 and is used in switch.

## Program
File: `program.c`

```c
#include <stdio.h>

int main()
{
    char ch;
    int num;

    printf("Enter an alphabet: ");
    scanf(" %c", &ch);
    switch (ch)
    {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
            printf("Vowel\n");
            break;
        default:
            printf("Consonant\n");
    }

    printf("Enter a number: ");
    scanf("%d", &num);
    switch (num > 0)
    {
        case 1:
            printf("Positive\n");
            break;
        case 0:
            switch (num < 0)
            {
                case 1:
                    printf("Negative\n");
                    break;
                case 0:
                    printf("Zero\n");
            }
    }
    return 0;
}
```

## Output
![Output](output.png)
