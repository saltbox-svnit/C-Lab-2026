#include <stdio.h>
#include <string.h>

int main()
{
    char a[20][50], t[50];
    int n;

    printf("Enter number of names: ");
    scanf("%d", &n);

    printf("Enter names:\n");

    for(int i=0;i<n;i++)
    {
        scanf("%s", a[i]);
    }

    for(int i=0;i<n;i++)
    {
        for(int j=i+1;j<n;j++)
        {
            if(strcmp(a[i],a[j])>0)
            {
                strcpy(t,a[i]);
                strcpy(a[i],a[j]);
                strcpy(a[j],t);
            }
        }
    }

    printf("Names in alphabetical order:\n");

    for(int i=0;i<n;i++)
    {
        printf("%s\n", a[i]);
    }
}