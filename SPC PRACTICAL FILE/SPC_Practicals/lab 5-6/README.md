# Experiment 3 (Lab 5-6)

## Aim
Write a program using macros and preprocessor directives. Use #define to create constants and include stdio.h. Demonstrate the effect of comments in your code.

## Concept Used
Preprocessor directives start with # and are processed before compilation. #include adds a header file and #define creates a constant (macro). Comments are ignored by the compiler, so a commented line does not run.

## Program
File: `program.c`

```c
#include <stdio.h>

#define PI 3.14
#define MAX 100

int main()
{
    float r = 5, area;

    area = PI * r * r;

    printf("MAX = %d\n", MAX);
    printf("PI = %.2f\n", PI);
    printf("Area of circle = %.2f\n", area);

    // printf("This line is a comment");
    return 0;
}
```

## Output
![Output](output.png)
