#include <stdio.h>

int length(char a[])
{
    int c=0;

    for(int i=0;a[i]!='\0';i++)
    {
        c++;
    }

    return c;
}

int main()
{
    char a[100];
    int l;

    printf("Enter a line of text: ");
    fgets(a, sizeof(a), stdin);

    l=length(a);

    if(l>0 && a[l-1]=='\n')
    {
        l--;
    }

    printf("Length = %d", l);
}