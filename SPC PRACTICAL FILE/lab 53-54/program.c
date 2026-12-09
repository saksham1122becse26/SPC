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
