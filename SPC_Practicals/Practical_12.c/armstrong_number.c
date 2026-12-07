#include <stdio.h>

int main()
{
    int num, temp, digit, digits = 0, i, power, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    for (temp = num; temp != 0; temp /= 10)
    {
        digits++;
    }

    for (temp = num; temp != 0; temp /= 10)
    {
        digit = temp % 10;
        power = 1;
        for (i = 1; i <= digits; i++)
        {
            power *= digit;
        }
        sum += power;
    }

    if (sum == num)
        printf("%d is an Armstrong number\n", num);
    else
        printf("%d is not an Armstrong number\n", num);

    return 0;
}
