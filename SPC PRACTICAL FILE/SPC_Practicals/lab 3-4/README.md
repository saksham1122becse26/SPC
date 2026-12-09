# Experiment 2 (Lab 3-4)

## Aim
Write a simple C program to print "Hello, C!" on the screen. Include comments, experiment with main() function and basic syntax. Compile and run the program.

## Concept Used
Every C program starts executing from the main() function. printf() is a library function (declared in stdio.h) used to print text on the screen. Comments are ignored by the compiler: // is a single line comment and /* ... */ is a multi-line comment. Every statement ends with a semicolon (;).

## Program
File: `program.c`

```c
#include <stdio.h>

// main function
int main()
{
    printf("Hello, C!\n");   // print text
    return 0;
}
```

## Output
![Output](output.png)
