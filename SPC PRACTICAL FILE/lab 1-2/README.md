# Experiment 1 (Lab 1-2)

## Aim
Install C compiler (GCC), set up IDE (VS Code), compile and run the first "Hello, World!" program.

## Concept Used
GCC is the GNU C compiler which converts C source code into an executable file, and Visual Studio Code (VS Code) is the editor used to write the code.

Steps: (1) Install the GCC compiler (MinGW-w64 on Windows / build-essential on Linux) and add its bin folder to PATH. (2) Install VS Code and the C/C++ extension. (3) Create a folder, open it in VS Code and create the file hello.c. (4) Compile with  gcc hello.c -o hello  and run with  ./hello.

Program structure: preprocessor directive (#include), main() function and statements. Compilation flow: source code -> preprocessing -> compilation -> assembly -> linking -> executable.

## Program
File: `program.c`

```c
#include <stdio.h>

int main()
{
    printf("Hello, World!\n");
    return 0;
}
```

## Output
![Output](output.png)
