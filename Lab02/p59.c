#include <stdio.h>
int main ()
{
    int n, t, c=0;
    printf("Enter a number ");
    scanf("%d", &n);
    int a[n];
    for(int i=0;i<n;i++)
    {
        printf("Enter array element ");
        scanf("%d", &a[i]);
    }
    printf("Enter element whose frequency is to be found ");
    scanf("%d", &t);
    for(int i=0;i<n;i++)
    {
        if(a[i]==t)
            c++;
    }
    printf("Number of occurence of %d in array is %d", t, c);
}