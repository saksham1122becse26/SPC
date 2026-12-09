# Experiment 21 (Lab 41-42)

## Aim
Experiment with auto, static, register, and extern variables.

## Concept Used
auto: default local variable, created every time the block runs. static: local variable that keeps its value between function calls. register: asks the compiler to keep the variable in a CPU register for fast access. extern: declares a global variable that is defined somewhere else.

## Program
File: `program.c`

```c
#include <stdio.h>

int total = 100;         // global variable

void counter()
{
    auto int a = 0;      // auto variable
    static int s = 0;    // static variable
    a++;
    s++;
    printf("a = %d, s = %d\n", a, s);
}

int main()
{
    register int r = 5;  // register variable
    extern int total;    // extern variable

    counter();
    counter();
    counter();
    printf("r = %d\n", r);
    printf("total = %d\n", total);
    return 0;
}
```

## Output
![Output](output.png)
