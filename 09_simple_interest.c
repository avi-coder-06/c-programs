#include <stdio.h>

void main()
{
    float p, r, t;
    printf("Enter principal, rate and time (years): ");
    scanf("%f %f %f", &p, &r, &t);
    printf("Simple Interest = %.2f\n", p * r * t / 100);
}
