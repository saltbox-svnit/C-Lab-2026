#include <stdio.h>

int main()
{
    char s[100];
    char *p;
    int count=0, flag=0;

    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);

    p=s;

    while(*p!='\0' && *p!='\n')
    {
        if(*p!=' ' && flag==0)
        {
            count++;
            flag=1;
        }

        if(*p==' ')
        {
            flag=0;
        }

        p++;
    }

    printf("Number of words = %d", count);
}