#include <stdio.h>
int main()
{
    int n;
    printf("Enter size of the array ");
    scanf("%d", &n);
    int a[n],p=0;
    for(int i=0;i<n;i++)
    {
        printf("Enter a number ");
        scanf("%d", &a[i]);
    }
    for(int i=0;i<n;i++)
    {
        int m=0;
        for(int j=i;j<n;j++)
        {
            if(m<a[j])
            {
                p=j;
                m=a[j];
            }
        }
        int t=a[p];
        a[p]=a[i];
        a[i]=t;
    }
    for(int i=0;i<n;i++)
        printf("%d\t", a[i]);
}