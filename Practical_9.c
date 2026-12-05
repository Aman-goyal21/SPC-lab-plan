#include <stdio.h>
#include <math.h>

int main()
{
    double u, a, t, b, c, p;
    double V, S, T, H;

    printf("Enter u, a and t: ");
    scanf("%lf %lf %lf", &u, &a, &t);
    V = u + a * t;
    S = u * t + 0.5 * a * t * t;
    printf("V = u + at = %.2lf\n", V);
    printf("S = ut + 1/2at^2 = %.2lf\n", S);

    printf("\nEnter a, b and c: ");
    scanf("%lf %lf %lf", &a, &b, &c);
    T = 2 * a + sqrt(b) + 9 * c;
    printf("T = 2a + sqrt(b) + 9c = %.2lf\n", T);

    printf("\nEnter b and p: ");
    scanf("%lf %lf", &b, &p);
    H = sqrt(b * b + p * p);
    printf("H = sqrt(b^2 + p^2) = %.2lf\n", H);

    return 0;
}
