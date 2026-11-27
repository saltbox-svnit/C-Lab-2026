#include <stdio.h>

void max(int a[], int n)
{
    int m=a[0];
    for(int i=0;i<n;i++)
    {
        if(m<a[i])
            m=a[i];
    }
    printf("Maximum element is: %d", m);
}

int main()
{
    int n;
    printf("Enter size of the array: ");
    scanf("%d", &n);
    int a[n];

    for(int i=0;i<n;i++)
    {
        printf("Enter array element: ");
        scanf("%d", &a[i]);
    }
    max(a,n);
}
