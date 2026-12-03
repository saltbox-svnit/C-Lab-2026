#include <stdio.h>
int main()
{
    int a[3][3];
    int m=0;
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
            if(m<a[i][j])
                m=a[i][j];
        }
    }   
    printf("max is %d", m);
}