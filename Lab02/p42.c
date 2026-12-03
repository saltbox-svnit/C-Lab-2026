#include <stdio.h>
int main()
{
    int c=5;
    for(int i=1;i<=4;i++)
    {
        for(int j=i;j<4;j++)
        {
            printf(" ");
        }
        for(int j=1;j<=2*i-1;j++)
        {
            printf("*");
        }
        printf("\n");
    }
    for(int i=1;i<=3;i++)
    {
        for(int j=1;j<=i;j++)
        {
            printf(" ");
        }
        for(int j=c;j>=1;j--)
        {
            printf("*");
        }
        printf("\n");
        c-=2;
    }
}