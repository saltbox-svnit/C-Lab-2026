#include <stdio.h>

void palindrome(int a)
{
    int r, s=0, n=a;

    while(a>0)
    {
        r=a%10;
        s=s*10+r;
        a=a/10;
    }

    if(n==s)
    {
        printf("Palindrome");
    }
    else
    {
        printf("Not Palindrome");
    }
}

int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    palindrome(n);
}