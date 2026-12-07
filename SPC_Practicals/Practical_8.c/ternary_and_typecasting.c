#include <stdio.h>

int main()
{
    int a, b, c, max;
    int num = 65, x = 7, y = 2;
    float f = 5.75;
    char ch = 'B';

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum number = %d\n", max);

    printf("\n----- Type Casting -----\n");
    printf("int to float: %d -> %.2f\n", num, (float)num);
    printf("int to char: %d -> %c\n", num, (char)num);
    printf("float to int: %.2f -> %d\n", f, (int)f);
    printf("char to int: %c -> %d\n", ch, (int)ch);
    printf("Without casting, 7 / 2 = %d\n", x / y);
    printf("With casting, 7 / 2 = %.2f\n", (float)x / y);

    return 0;
}
