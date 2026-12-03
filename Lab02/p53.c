#include <stdio.h>
int main()
{
    int a[3][3];
    int s=0, c=1;
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            printf("Enter a number ");
            scanf("%d", &a[i][j]);
        }
    }   
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            s+=a[i][j];
        }
        printf("sum of row %d is %d", c, s);
        c++;
    }
}