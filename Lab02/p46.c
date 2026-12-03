#include <stdio.h>
int main()
{
    int n,m1=0,m2=0;
    printf("Enter the size of array ");
    scanf("%d", &n);
    int a[n];
    for(int i=0;i<n;i++)
    {
        printf("Enter a number ");
        scanf("%d", &a[i]);
    }
    for(int i=0;i<n;i++)
    {
        if(m1<a[i])
            m1=a[i];
    }
    for(int j=1;j<n;j++)
    {
        if(m2<a[j]&&a[j]!=m1)
            m2=a[j];
    }
    printf("Greatest is %d and second greatest is %d", m1,m2);
}