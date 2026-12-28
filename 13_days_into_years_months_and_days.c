#include <stdio.h>

void main()
{
    int days, y, m, d;
    printf("Enter number of days: ");
    scanf("%d", &days);
    y = days / 365;
    m = (days % 365) / 30;
    d = (days % 365) % 30;
    printf("%d years, %d months, %d days\n", y, m, d);
}
