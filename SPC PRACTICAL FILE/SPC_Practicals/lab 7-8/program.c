#include <stdio.h>

int main()
{
    char name[30];
    int age;
    float m1, m2, m3;

    printf("Enter name: ");
    scanf("%s", name);
    printf("Enter age: ");
    scanf("%d", &age);
    printf("Enter marks of 3 subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);

    printf("\n--- Student Details ---\n");
    printf("Name  : %s\n", name);
    printf("Age   : %d\n", age);
    printf("Marks : %.1f %.1f %.1f\n", m1, m2, m3);
    return 0;
}
