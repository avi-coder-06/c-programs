#include <stdio.h>

void main()
{
    char ch;
    printf("Enter an uppercase letter: ");
    scanf("%c", &ch);
    if (ch >= 'A' && ch <= 'Z')
        printf("Lowercase = %c\n", ch + 32);
    else
        printf("Not an uppercase letter\n");
}
