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
