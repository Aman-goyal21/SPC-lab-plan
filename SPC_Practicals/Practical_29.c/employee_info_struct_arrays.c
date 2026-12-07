#include <stdio.h>

struct Employee
{
    int id;
    char name[30];
    float salary[3];
};

int main()
{
    struct Employee emp[5];
    int i, j;
    float total;

    for (i = 0; i < 5; i++)
    {
        printf("\nEnter details of employee %d\n", i + 1);
        printf("ID: ");
        scanf("%d", &emp[i].id);
        printf("Name: ");
        scanf("%29s", emp[i].name);
        printf("Salary of last 3 months: ");
        for (j = 0; j < 3; j++)
        {
            scanf("%f", &emp[i].salary[j]);
        }
    }

    printf("\n----- Employee Details -----\n");
    printf("ID\tName\t\tTotal Salary\tAverage Salary\n");
    for (i = 0; i < 5; i++)
    {
        total = 0;
        for (j = 0; j < 3; j++)
        {
            total += emp[i].salary[j];
        }
        printf("%d\t%-10s\t%.2f\t%.2f\n", emp[i].id, emp[i].name, total, total / 3);
    }

    return 0;
}
