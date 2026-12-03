#include <stdio.h>
int main()
{
    int a[10], b[10];
    for(int i=0;i<10;i++)
    {
        printf("Enter a number for array 1");
        scanf("%d", &a[i]);
    }
    for(int i=0;i<10;i++)
    {
        printf("Enter a number for array 2");
        scanf("%d", &b[i]);
    }
    for(int i=0;i<10;i++)
    {
        int temp=a[i];
        a[i]=b[i];
        b[i]=temp;
    }
}