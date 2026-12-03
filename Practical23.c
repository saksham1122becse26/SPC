//Triangle Classification Using Nested if
#include <stdio.h>
int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        int a, b, c;
        scanf("%d %d %d", &a, &b, &c);
        if (a + b > c && a + c > b && b + c > a) {
            if (a == b && b == c)
                printf("Equilateral\n");
            else if (a == b || b == c || a == c)
                printf("Isosceles\n");
            else
                printf("Scalene\n");
        } else {
            printf("Invalid Triangle\n");
        }
    }
    return 0;
}
