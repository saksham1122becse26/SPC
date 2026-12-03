#include <stdio.h>

int main(void) {
    int marks, attendance;

    printf("Enter marks: ");
    scanf("%d", &marks);

    printf("Enter attendance percentage: ");
    scanf("%d", &attendance);

    if (marks >= 75 && attendance >= 60) {
        printf("Student is eligible.\n");
    }
    else if (marks >= 75 && attendance < 60) {
        printf("Student is not eligible due to low attendance.\n");
    }
    else if (marks < 75 && attendance >= 60) {
        printf("Student is not eligible due to low marks.\n");
    }
    else {
        printf("Student is not eligible.\n");
    }

    return 0;
}