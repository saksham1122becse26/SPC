# Experiment 24 (Lab 47-48)

## Aim
Create a program to Multiply Two Matrices Using Multi-Dimensional Arrays.

## Concept Used
For multiplying two matrices, the number of columns of the first matrix must be equal to the number of rows of the second matrix. Each element is calculated as c[i][j] = c[i][j] + a[i][k] * b[k][j] using three nested loops.

## Program
File: `program.c`

```c
#include <stdio.h>

int main()
{
    int a[2][2], b[2][2], c[2][2];
    int i, j, k;

    printf("Enter matrix A (2x2): ");
    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++)
            scanf("%d", &a[i][j]);

    printf("Enter matrix B (2x2): ");
    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++)
            scanf("%d", &b[i][j]);

    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            c[i][j] = 0;
            for (k = 0; k < 2; k++)
                c[i][j] = c[i][j] + a[i][k] * b[k][j];
        }
    }

    printf("Product:\n");
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
            printf("%d ", c[i][j]);
        printf("\n");
    }
    return 0;
}
```

## Output
![Output](output.png)
