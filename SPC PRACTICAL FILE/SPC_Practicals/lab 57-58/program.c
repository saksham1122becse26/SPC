#include <stdio.h>

struct Employee
{
    int id;
    char name[20];       // array within structure
    int salary[2];       // array within structure
};

int main()
{
    struct Employee emp[5] = {    // array of structure
        {101, "Aman", {25000, 26000}},
        {102, "Riya", {30000, 31000}},
        {103, "Karan", {28000, 28000}},
        {104, "Simran", {35000, 34000}},
        {105, "Rahul", {27000, 27500}}
    };
    int i;

    printf("ID   Name   Salary1  Salary2\n");
    for (i = 0; i < 5; i++)
    {
        printf("%d  %s  %d  %d\n", emp[i].id, emp[i].name,
               emp[i].salary[0], emp[i].salary[1]);
    }
    return 0;
}
