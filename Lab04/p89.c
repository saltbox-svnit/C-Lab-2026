#include <stdio.h>

int main()
{
    int a[100], b[100], n;
    int *p, *q;

    printf("Enter size: ");
    scanf("%d", &n);

    printf("Enter elements: ");
    for(int i=0;i<n;i++)
    {
        scanf("%d", &a[i]);
    }

    p=a;
    q=b;

    for(int i=0;i<n;i++)
    {
        *(q+i)=*(p+n-1-i);
    }

    printf("Reverse array: ");
    for(int i=0;i<n;i++)
    {
        printf("%d ", b[i]);
    }
}