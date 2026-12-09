# Experiment 10 (Lab 19-20)

## Aim
Create a program that calculates grades based on marks using if-else and else-if ladder. Implement a switch-case for displaying grade remarks.

## Concept Used
The if-else if ladder checks conditions one by one from top to bottom and executes the first true block. The switch-case statement selects one block from many choices by matching the value of a variable (here the grade) with case labels.

## Program
File: `program.c`

```c
#include <stdio.h>

int main()
{
    int marks;
    char grade;

    printf("Enter marks (0-100): ");
    scanf("%d", &marks);

    if (marks >= 90)
        grade = 'A';
    else if (marks >= 80)
        grade = 'B';
    else if (marks >= 70)
        grade = 'C';
    else if (marks >= 60)
        grade = 'D';
    else if (marks >= 40)
        grade = 'E';
    else
        grade = 'F';

    printf("Grade = %c\n", grade);

    switch (grade)
    {
        case 'A': printf("Remarks: Excellent\n"); break;
        case 'B': printf("Remarks: Very Good\n"); break;
        case 'C': printf("Remarks: Good\n"); break;
        case 'D': printf("Remarks: Satisfactory\n"); break;
        case 'E': printf("Remarks: Pass\n"); break;
        default:  printf("Remarks: Fail\n");
    }
    return 0;
}
```

## Output
![Output](output.png)
