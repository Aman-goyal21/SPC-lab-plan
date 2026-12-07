#include <stdio.h>

int main()
{
    int a = 10, b = 3, c, x = 5;

    printf("----- Arithmetic Operators -----\n");
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);

    printf("\n----- Relational Operators -----\n");
    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);
    printf("a > b  : %d\n", a > b);
    printf("a < b  : %d\n", a < b);
    printf("a >= b : %d\n", a >= b);
    printf("a <= b : %d\n", a <= b);

    printf("\n----- Logical Operators -----\n");
    printf("(a > 5 && b < 5) : %d\n", (a > 5 && b < 5));
    printf("(a > 5 || b > 5) : %d\n", (a > 5 || b > 5));
    printf("!(a > 5)         : %d\n", !(a > 5));

    printf("\n----- Assignment Operators -----\n");
    c = a;
    printf("c = a   : %d\n", c);
    c += b;
    printf("c += b  : %d\n", c);
    c -= b;
    printf("c -= b  : %d\n", c);
    c *= b;
    printf("c *= b  : %d\n", c);
    c /= b;
    printf("c /= b  : %d\n", c);
    c %= b;
    printf("c %%= b : %d\n", c);

    printf("\n----- Increment and Decrement Operators -----\n");
    printf("x = %d\n", x);
    printf("x++ = %d\n", x++);
    printf("After x++, x = %d\n", x);
    printf("++x = %d\n", ++x);
    printf("x-- = %d\n", x--);
    printf("After x--, x = %d\n", x);
    printf("--x = %d\n", --x);

    printf("\n----- Bitwise Operators -----\n");
    printf("a & b  = %d\n", a & b);
    printf("a | b  = %d\n", a | b);
    printf("a ^ b  = %d\n", a ^ b);
    printf("~a     = %d\n", ~a);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);

    return 0;
}
