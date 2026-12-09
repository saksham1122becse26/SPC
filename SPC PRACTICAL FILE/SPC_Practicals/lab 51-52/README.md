# Experiment 26 (Lab 51-52)

## Aim
Implement a structure for student details. Store multiple students in an array and display their information.

## Concept Used
A structure groups variables of different data types under one name. An array of structures stores the records of many students. Members are accessed with the dot (.) operator, e.g. s[i].name.

## Program
File: `program.c`

```c
#include <stdio.h>

struct Student
{
    int roll;
    char name[20];
    float marks;
};

int main()
{
    struct Student s[3];
    int i;

    for (i = 0; i < 3; i++)
    {
        printf("Enter roll, name, marks: ");
        scanf("%d %s %f", &s[i].roll, s[i].name, &s[i].marks);
    }

    printf("\nRoll  Name  Marks\n");
    for (i = 0; i < 3; i++)
        printf("%d  %s  %.1f\n", s[i].roll, s[i].name, s[i].marks);
    return 0;
}
```

## Output
![Output](output.png)
