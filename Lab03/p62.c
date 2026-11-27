#include <stdio.h>

void armstrong(int a)
{
    int r, s=0, n=a, c=0, p;

    while(a>0)
    {
        c++;
        a=a/10;
    }

    a=n;

    while(a>0)
    {
        r=a%10;
        p=1;

        for(int i=1;i<=c;i++)
        {
            p=p*r;
        }

        s=s+p;
        a=a/10;
    }

    if(n==s)
    {
        printf("Armstrong");
    }
    else
    {
        printf("Not Armstrong");
    }
}

int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    armstrong(n);
}