#include <stdio.h>

int x = 10;              // global variable

int main()
{
    int age = 19;
    float height = 5.9;
    char grade = 'A';
    const int DAYS = 7;  // constant
    int x = 20;          // local variable

    printf("Age = %d\n", age);
    printf("Height = %.1f\n", height);
    printf("Grade = %c\n", grade);
    printf("Days = %d\n", DAYS);
    printf("Local x = %d\n", x);
    return 0;
}
