#include <stdio.h>

void check(int a)
{
    if(a%2==0)
    {
        printf("Even");
    }
    else
    {
        printf("Odd");
    }
}

int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    check(n);
}