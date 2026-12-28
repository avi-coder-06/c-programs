#include <stdio.h>
#include <math.h>

void main()
{
    float a, b, c, d;
    printf("Enter a, b and c: ");
    scanf("%f %f %f", &a, &b, &c);
    if (a == 0)
    {
        printf("Not a quadratic equation\n");
    }
    else
    {
        d = b * b - 4 * a * c;
        if (d > 0)
            printf("Roots: %.2f and %.2f\n",
                   (-b + sqrt(d)) / (2 * a), (-b - sqrt(d)) / (2 * a));
        else if (d == 0)
            printf("Equal roots: %.2f\n", -b / (2 * a));
        else
            printf("Complex roots: %.2f +/- %.2fi\n",
                   -b / (2 * a), sqrt(-d) / fabs(2 * a));
    }
}
