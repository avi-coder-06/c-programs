#include <stdio.h>

void main()
{
    int n, digit;
    printf("Enter a number: ");
    scanf("%d", &n);
    digit = n % 10;
    if (digit < 0)
        digit = -digit;
    printf("Last digit = %d\n", digit);
}
