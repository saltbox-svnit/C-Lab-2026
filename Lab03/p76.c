#include <stdio.h>

int main()
{
    char a[100], t;
    int n=0;

    printf("Enter a string: ");
    scanf("%s", a);

    while(a[n]!='\0')
    {
        n++;
    }

    for(int i=0;i<n/2;i++)
    {
        t=a[i];
        a[i]=a[n-i-1];
        a[n-i-1]=t;
    }

    printf("Reverse string = %s", a);
}