#include <stdio.h>

int factorial(int a)
{
    int f=1;
    for(int i=1;i<=a;i++)
    {
        f*=i;
    }
    return f;
}

int main()
{
    int n, r;
    printf("Enter N: ");
    scanf("%d", &n);

    printf("Enter R: ");
    scanf("%d", &r);

    int ncr = factorial(n)/(factorial(r)*factorial(n-r));

    printf("%d", ncr);
}