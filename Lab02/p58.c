#include <stdio.h>
int main()
{
    int n;
    printf("Enter size of array ");
    scanf("%d", &n);
    int a[n];
    for(int i=0;i<n;i++)
    {
        printf("Enter value ");
        scanf("%d", &a[i]);
    }
    int se,p,f=0;
    printf("Enter element to search in the array ");
    scanf("%d", &se);
    for(int i=0;i<n;i++)
    {
        if(se==a[i])
        {
            f=1;
            p=i+1;
            break;
        }
    }
    if(f==1)
        printf("Element found at %d position", p);
    else
        printf("Element not found in the array");
}