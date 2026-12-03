//Student Grade Using else-if Ladder
#include <stdio.h>
int main() {
    int n, count = 0;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        int m;
        scanf("%d", &m);
        const char *grade;
        if (m >= 90) {
            grade = "A+";
            count++;
        } else if (m >= 80)
            grade = "A";
        else if (m >= 70)
            grade = "B";
        else if (m >= 60)
            grade = "C";
        else if (m >= 40)
            grade = "D";
        else
            grade = "F";
        printf("%d -> %s\n", m, grade);
    }
    printf("A+ Count = %d\n", count);
    return 0;
}
