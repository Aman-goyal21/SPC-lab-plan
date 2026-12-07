#include <stdio.h>

struct Student
{
    int roll;
    char name[50];
    float marks;
};

int main()
{
    struct Student s[10];
    int n, i;

    printf("Enter the number of students: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("\nEnter details of student %d\n", i + 1);
        printf("Roll number: ");
        scanf("%d", &s[i].roll);
        printf("Name: ");
        scanf("%49s", s[i].name);
        printf("Marks: ");
        scanf("%f", &s[i].marks);
    }

    printf("\n----- Student Details -----\n");
    printf("Roll No\tName\t\tMarks\n");
    for (i = 0; i < n; i++)
    {
        printf("%d\t%-10s\t%.2f\n", s[i].roll, s[i].name, s[i].marks);
    }

    return 0;
}
