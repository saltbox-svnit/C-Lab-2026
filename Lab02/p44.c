#include <stdio.h>
int main()
{
    int o, e;
    int a[10];
    for(int i=0;i<10;i++)
    {
        printf("Enter a number ");
        scanf("%d", &a[i]);
    } 
    for(int i=0;i<10;i++)
    {
        if(a[i]%2==0)
            e++;
        else
            o++;
    }
    printf("Number of even numbers is %d", e);
    printf("NUmber of odd numbers is %d", o);
}