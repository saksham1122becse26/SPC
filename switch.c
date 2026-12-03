#include <stdio.h>

int add(int x, int y) {
    return x + y;
}

int sub(int x, int y) {
    return x - y;
}

int mul(int x, int y) {
    return x * y;
}

int divn(int x, int y) {
    return x / y;
}

int mod(int x, int y) {
    return x % y;
}

int main() {
    int a, b, choice;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("Menu:\n");
    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("5. Modulus\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("Addition = %d\n", add(a, b));
            break;
        case 2:
            printf("Subtraction = %d\n", sub(a, b));
            break;
        case 3:
            printf("Multiplication = %d\n", mul(a, b));
            break;
        case 4:
            if (b == 0) {
                printf("Error: division by zero\n");
            } else {
                printf("Division = %d\n", divn(a, b));
            }
            break;
        case 5:
            if (b == 0) {
                printf("Error: modulo by zero\n");
            } else {
                printf("Modulus = %d\n", mod(a, b));
            }
            break;
        default:
            printf("Invalid choice\n");
            break;
    }

    return 0;
}

