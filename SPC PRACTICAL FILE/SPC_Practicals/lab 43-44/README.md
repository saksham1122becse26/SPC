# Experiment 22 (Lab 43-44)

## Aim
Create a program to store marks of students in an array, calculate total, average, and find highest/lowest marks. Also implement a 2D array for matrix addition.

## Concept Used
An array stores many values of the same type in continuous memory and elements are accessed using an index starting from 0. A 2D array (a[row][col]) is used to store a matrix. Matrix addition adds the elements at the same position of two matrices.

## Program
File: `program.c`

```c
#include <stdio.h>

int main()
{
    int marks[5], i, j, total = 0, high, low;
    int a[2][2], b[2][2], sum[2][2];

    printf("Enter marks of 5 students: ");
    for (i = 0; i < 5; i++)
        scanf("%d", &marks[i]);

    high = marks[0];
    low = marks[0];
    for (i = 0; i < 5; i++)
    {
        total = total + marks[i];
        if (marks[i] > high)
            high = marks[i];
        if (marks[i] < low)
            low = marks[i];
    }
    printf("Total = %d\n", total);
    printf("Average = %.2f\n", total / 5.0);
    printf("Highest = %d\n", high);
    printf("Lowest = %d\n", low);

    printf("Enter matrix A (2x2): ");
    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++)
            scanf("%d", &a[i][j]);
    printf("Enter matrix B (2x2): ");
    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++)
            scanf("%d", &b[i][j]);

    printf("Sum:\n");
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            sum[i][j] = a[i][j] + b[i][j];
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }
    return 0;
}
```

## Output
![Output](output.png)
