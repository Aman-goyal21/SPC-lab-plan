#include <stdio.h>

#define PI 3.14159
#define MAX 100
#define SQUARE(x) ((x) * (x))

int main()
{
    int r = 5;

    // single-line comment: this line is ignored by the compiler
    printf("Value of PI = %.5f\n", PI);
    printf("Value of MAX = %d\n", MAX);
    printf("Area of circle = %.2f\n", PI * SQUARE(r));

    /* multi-line comment:
       the printf below is commented out,
       so it will not be executed
       printf("This line will not be printed\n");
    */

    return 0;
}
