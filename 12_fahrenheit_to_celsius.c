#include <stdio.h>

void main()
{
    float f;
    printf("Enter Fahrenheit: ");
    scanf("%f", &f);
    printf("Celsius = %.2f\n", (f - 32) * 5 / 9);
}
