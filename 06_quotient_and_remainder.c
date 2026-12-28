#include <stdio.h>

void main()
{
    int a, b;
    printf("Enter dividend and divisor: ");
    scanf("%d %d", &a, &b);
    if (b == 0)
        printf("Cannot divide by zero\n");
    else
        printf("Quotient = %d, Remainder = %d\n", a / b, a % b);
}
