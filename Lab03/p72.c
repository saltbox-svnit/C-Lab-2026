#include <stdio.h>

int main()
{
    char s[100];
    printf("Enter a string: ");
    gets(s);
    int c=0, i=0;
    while(s[i]!='\0')
    {
        c++;
        i++;
    }
    printf("Length of string is: %d", c);
}