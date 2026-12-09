#include <stdio.h>

int main()
{
    char ch;
    int num;

    printf("Enter an alphabet: ");
    scanf(" %c", &ch);
    switch (ch)
    {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
            printf("Vowel\n");
            break;
        default:
            printf("Consonant\n");
    }

    printf("Enter a number: ");
    scanf("%d", &num);
    switch (num > 0)
    {
        case 1:
            printf("Positive\n");
            break;
        case 0:
            switch (num < 0)
            {
                case 1:
                    printf("Negative\n");
                    break;
                case 0:
                    printf("Zero\n");
            }
    }
    return 0;
}
