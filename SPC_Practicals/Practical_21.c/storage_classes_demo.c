#include <stdio.h>

int globalVar = 100;

void counter(void);

int main()
{
    auto int a = 10;
    register int r = 20;
    extern int globalVar;
    int i;

    printf("auto variable a = %d\n", a);
    printf("register variable r = %d\n", r);
    printf("extern variable globalVar = %d\n", globalVar);

    printf("\nCalling counter() three times:\n");
    for (i = 1; i <= 3; i++)
    {
        counter();
    }

    return 0;
}

void counter(void)
{
    int autoCount = 0;
    static int staticCount = 0;

    autoCount++;
    staticCount++;

    printf("autoCount = %d, staticCount = %d\n", autoCount, staticCount);
}
