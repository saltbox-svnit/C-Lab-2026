#include <stdio.h>

int prime(int a)
{
    for(int i=2;i<a;i++)
    {
        if(a%i==0)
        {
            return 0;
        }
    }

    return 1;
}

int main()
{
    int n, p;

    printf("Enter a number: ");
    scanf("%d", &n);

    p=prime(n);

    if(p==1 && n>1)
    {
        printf("Prime");
    }
    else
    {
        printf("Not Prime");
    }
}