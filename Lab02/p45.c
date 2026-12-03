#include <stdio.h>
int main()
{
    int a[10], p, n, o;
    for(int i=0;i<10;i++)
    {
        printf("Enter number ");
        scanf("%d", &a[i]);
    }   
    for(int i=0;i<10;i++)
    {
        if(a[i]>0)
            p++;
        else if(a[i]<0)
            n++;
        else
            o++;
    }
    printf("Total number of positive elements %d", p);
    printf("Total number of negative elements %d", n);
    printf("Total number of 0 elements %d", o);
}