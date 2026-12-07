#include <stdio.h>

int global_count = 10;

int main()
{
    int student_age = 18;
    float student_height = 5.8;
    char student_grade = 'A';
    const float PI = 3.14159;

    printf("Age = %d\n", student_age);
    printf("Height = %.1f\n", student_height);
    printf("Grade = %c\n", student_grade);
    printf("Value of PI = %.5f\n", PI);
    printf("Global variable = %d\n", global_count);

    {
        int local_count = 50;
        printf("Local variable inside block = %d\n", local_count);
    }

    return 0;
}
