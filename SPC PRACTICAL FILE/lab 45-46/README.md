# Experiment 23 (Lab 45-46)

## Aim
Practice while an array of integers is given, find all duplicates in the array.

## Concept Used
Each element is compared with the elements after it using nested loops. If a match is found the count is increased and that position is marked as visited so that the same duplicate is not printed again.

## Program
File: `program.c`

```c
#include <stdio.h>

int main()
{
    int arr[8] = {1, 2, 3, 2, 4, 3, 5, 1};
    int i, j;

    printf("Duplicate elements: ");
    for (i = 0; i < 8; i++)
    {
        for (j = i + 1; j < 8; j++)
        {
            if (arr[i] == arr[j])
            {
                printf("%d ", arr[i]);
                break;
            }
        }
    }
    printf("\n");
    return 0;
}
```

## Output
![Output](output.png)
