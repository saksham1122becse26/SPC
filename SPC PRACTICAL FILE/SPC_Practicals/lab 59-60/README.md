# Experiment 30 (Lab 59-60)

## Aim
Write a menu driven program to show the use of in-built string functions like strlen, strcat, strcpy, strcmp, strrev etc.

## Concept Used
String functions of string.h: strlen() gives the length, strcat() joins two strings, strcpy() copies one string into another and strcmp() compares two strings (0 means equal). strrev() is not part of standard C in every compiler, so reversing is done with a loop here. A do-while loop with switch is used to make the menu.

## Program
File: `program.c`

```c
#include <stdio.h>
#include <string.h>

int main()
{
    char s1[50], s2[50], temp[50];
    int choice, i, len;

    printf("Enter first string: ");
    scanf("%s", s1);
    printf("Enter second string: ");
    scanf("%s", s2);

    do
    {
        printf("\n1.strlen 2.strcat 3.strcpy 4.strcmp 5.reverse 6.Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        if (choice == 1)
        {
            len = strlen(s1);
            printf("Length = %d\n", len);
        }
        else if (choice == 2)
        {
            strcat(s1, s2);
            printf("After strcat: %s\n", s1);
        }
        else if (choice == 3)
        {
            strcpy(temp, s1);
            printf("Copied string: %s\n", temp);
        }
        else if (choice == 4)
        {
            if (strcmp(s1, s2) == 0)
                printf("Strings are equal\n");
            else
                printf("Strings are not equal\n");
        }
        else if (choice == 5)
        {
            len = strlen(s1);
            for (i = 0; i < len; i++)
                temp[i] = s1[len - 1 - i];
            temp[len] = '\0';
            printf("Reverse: %s\n", temp);
        }
    } while (choice != 6);
    return 0;
}
```

## Output
![Output](output.png)
