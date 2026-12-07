#include <stdio.h>

int main()
{
    int i, n, sum = 0;
    int first = 0, second = 1, next;

    printf("(a) First 10 Fibonacci numbers: ");
    for (i = 1; i <= 10; i++)
    {
        printf("%d ", first);
        next = first + second;
        first = second;
        second = next;
    }
    printf("\n");

    printf("\n(b) Enter N: ");
    scanf("%d", &n);
    for (i = 2; i <= n; i += 2)
    {
        sum += i;
    }
    printf("Sum of even numbers till %d = %d\n", n, sum);

    printf("\n(c) Using break: ");
    for (i = 1; i <= 10; i++)
    {
        if (i == 6)
            break;
        printf("%d ", i);
    }

    printf("\n    Using continue: ");
    for (i = 1; i <= 10; i++)
    {
        if (i == 5)
            continue;
        printf("%d ", i);
    }

    printf("\n    Using goto: ");
    i = 1;
start:
    if (i <= 5)
    {
        printf("%d ", i);
        i++;
        goto start;
    }
    printf("\n");

    return 0;
}
