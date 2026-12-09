# Experiment 5 (Lab 9-10)

## Aim
Declare variables of different types (int, float, char) and constants. Assign values and print them. Experiment with naming conventions and scope.

## Concept Used
A variable stores data of a particular type (int, float, char). A constant is a value that cannot change (const keyword or #define). Variable names must start with a letter or underscore, contain no spaces and cannot be keywords (e.g. student_age, studentAge). A global variable can be used in the whole program, while a local variable is available only inside its block.

## Program
File: `program.c`

```c
#include <stdio.h>

int x = 10;              // global variable

int main()
{
    int age = 19;
    float height = 5.9;
    char grade = 'A';
    const int DAYS = 7;  // constant
    int x = 20;          // local variable

    printf("Age = %d\n", age);
    printf("Height = %.1f\n", height);
    printf("Grade = %c\n", grade);
    printf("Days = %d\n", DAYS);
    printf("Local x = %d\n", x);
    return 0;
}
```

## Output
![Output](output.png)
