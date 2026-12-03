#include <stdio.h>

int main()
{
    char c;
    printf("Enter a character: ");
    scanf(" %c", &c);

    if (c >= 'A' && c <= 'Z')
    {
        printf("Capital letter\n");
    }
    else if (c >= 'a' && c <= 'z')
    {
        printf("Small case letter\n");
    }
    else if (c >= '0' && c <= '9')
    {
        printf("Digit\n");
    }
    else
    {
        printf("Special symbol\n");
    }

    return 0;
}