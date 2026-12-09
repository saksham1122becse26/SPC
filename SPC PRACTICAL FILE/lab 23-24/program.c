#include <stdio.h>

int main()
{
    int n, temp, digit, sum = 0;

    printf("Enter a 3 digit number: ");
    scanf("%d", &n);

    for (temp = n; temp > 0; temp = temp / 10)
    {
        digit = temp % 10;
        sum = sum + digit * digit * digit;
    }

    if (sum == n)
        printf("%d is an Armstrong number\n", n);
    else
        printf("%d is not an Armstrong number\n", n);
    return 0;
}
