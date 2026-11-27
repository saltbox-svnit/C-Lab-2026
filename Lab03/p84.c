#include <stdio.h>
#include <string.h>

int main()
{
    char a[100];
    int f=0, n;

    printf("Enter a string: ");
    scanf("%s", a);

    n=strlen(a);

    for(int i=0;i<n/2;i++)
    {
        if(a[i]!=a[n-i-1])
        {
            f=1;
            break;
        }
    }

    if(f==0)
    {
        printf("Palindrome");
    }
    else
    {
        printf("Not Palindrome");
    }
}