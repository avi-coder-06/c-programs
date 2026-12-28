#include <stdio.h>

void main()
{
    float a, b, c;
    printf("Enter three sides: ");
    scanf("%f %f %f", &a, &b, &c);
    if (a + b > c && b + c > a && a + c > b)
        printf("Valid triangle\n");
    else
        printf("Invalid triangle\n");
}
