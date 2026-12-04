#include <stdio.h>

int main()
{
    char s1[100], s2[100];
    char *p, *q;
    int n=0;

    printf("Enter a string: ");
    scanf("%s", s1);

    p=s1;
    q=s2;

    while(*p!='\0')
    {
        n++;
        p++;
    }

    p=s1;

    for(int i=0;i<n;i++)
    {
        *(q+i)=*(p+n-1-i);
    }

    *(q+n)='\0';

    printf("Reverse string = %s", s2);
}