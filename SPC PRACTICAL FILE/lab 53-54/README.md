# Experiment 27 (Lab 53-54)

## Aim
Create a program to add two distances in inch & feet using the concept of structures.

## Concept Used
A structure Distance is created with members feet and inch. After adding the two distances, if the inches become 12 or more, 12 inches are converted into 1 foot (1 foot = 12 inches).

## Program
File: `program.c`

```c
#include <stdio.h>

struct Distance
{
    int feet;
    int inch;
};

int main()
{
    struct Distance d1, d2, sum;

    printf("Enter feet and inch of first distance: ");
    scanf("%d %d", &d1.feet, &d1.inch);
    printf("Enter feet and inch of second distance: ");
    scanf("%d %d", &d2.feet, &d2.inch);

    sum.feet = d1.feet + d2.feet;
    sum.inch = d1.inch + d2.inch;

    if (sum.inch >= 12)
    {
        sum.feet = sum.feet + 1;
        sum.inch = sum.inch - 12;
    }

    printf("Sum = %d feet %d inch\n", sum.feet, sum.inch);
    return 0;
}
```

## Output
![Output](output.png)
