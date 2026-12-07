#include <stdio.h>

int main()
{
    char name[50];
    int age;
    float m1, m2, m3, total, average;

    printf("Enter your name: ");
    scanf("%49s", name);

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Enter marks in three subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);

    total = m1 + m2 + m3;
    average = total / 3;

    printf("\n----- Student Details -----\n");
    printf("Name\t\t: %s\n", name);
    printf("Age\t\t: %d\n", age);
    printf("Marks\t\t: %.2f, %.2f, %.2f\n", m1, m2, m3);
    printf("Total Marks\t: %.2f\n", total);
    printf("Average Marks\t: %.2f\n", average);

    return 0;
}
