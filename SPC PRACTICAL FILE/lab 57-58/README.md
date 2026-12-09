# Experiment 29 (Lab 57-58)

## Aim
Implement in C to store the information of five employees using both concepts i.e. array of structure and array within structure.

## Concept Used
Array of structure: an array emp[5] where every element is a structure holding the details of one employee. Array within structure: the members name[20] and salary[2] are arrays placed inside the structure (name of the employee and salary of two months).

## Program
File: `program.c`

```c
#include <stdio.h>

struct Employee
{
    int id;
    char name[20];       // array within structure
    int salary[2];       // array within structure
};

int main()
{
    struct Employee emp[5] = {    // array of structure
        {101, "Aman", {25000, 26000}},
        {102, "Riya", {30000, 31000}},
        {103, "Karan", {28000, 28000}},
        {104, "Simran", {35000, 34000}},
        {105, "Rahul", {27000, 27500}}
    };
    int i;

    printf("ID   Name   Salary1  Salary2\n");
    for (i = 0; i < 5; i++)
    {
        printf("%d  %s  %d  %d\n", emp[i].id, emp[i].name,
               emp[i].salary[0], emp[i].salary[1]);
    }
    return 0;
}
```

## Output
![Output](output.png)
