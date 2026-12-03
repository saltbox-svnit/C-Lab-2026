#include <stdio.h>
int main()
{
    int a[10];
    for(int i=0;i<10;i++)
    {
        printf("Enter a number ");
        scanf("%d", &a[i]);
    }
    int s=0;
    for(int j=0;j<10;j++)
    {
        s+=a[j];
    }
    printf("%d", s);
}