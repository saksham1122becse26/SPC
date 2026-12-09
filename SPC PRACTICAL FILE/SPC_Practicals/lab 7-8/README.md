# Experiment 4 (Lab 7-8)

## Aim
Write a C program to take user input of name, age, and marks in three subjects. Print the details in a formatted way.

## Concept Used
scanf() reads values from the keyboard using format specifiers (%s for string, %d for int, %f for float) and the address operator (&). printf() prints the values in a formatted way, e.g. %.2f prints a float with two digits after the decimal point.

## Program
File: `program.c`

```c
#include <stdio.h>

int main()
{
    char name[30];
    int age;
    float m1, m2, m3;

    printf("Enter name: ");
    scanf("%s", name);
    printf("Enter age: ");
    scanf("%d", &age);
    printf("Enter marks of 3 subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);

    printf("\n--- Student Details ---\n");
    printf("Name  : %s\n", name);
    printf("Age   : %d\n", age);
    printf("Marks : %.1f %.1f %.1f\n", m1, m2, m3);
    return 0;
}
```

## Output
![Output](output.png)
