# Experiment 25 (Lab 49-50)

## Aim
Use array concept to find transpose of a Matrix.

## Concept Used
The transpose of a matrix is obtained by changing rows into columns, i.e. t[j][i] = a[i][j]. A 2 x 3 matrix becomes a 3 x 2 matrix.

## Program
File: `program.c`

```c
#include <stdio.h>

int main()
{
    int a[2][3], t[3][2];
    int i, j;

    printf("Enter 6 elements of 2x3 matrix: ");
    for (i = 0; i < 2; i++)
        for (j = 0; j < 3; j++)
            scanf("%d", &a[i][j]);

    for (i = 0; i < 2; i++)
        for (j = 0; j < 3; j++)
            t[j][i] = a[i][j];

    printf("Transpose:\n");
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
            printf("%d ", t[i][j]);
        printf("\n");
    }
    return 0;
}
```

## Output
![Output](output.png)
