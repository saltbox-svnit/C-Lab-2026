#include <stdio.h>

int main()
{
    char s[100];
    char *p;
    int a=0, b=0;

    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);

    p=s;

    while(*p!='\0' && *p!='\n')
    {
        a++;

        if(*p!=' ')
        {
            b++;
        }

        p++;
    }

    printf("Length including spaces = %d\n", a);
    printf("Length excluding spaces = %d", b);
}