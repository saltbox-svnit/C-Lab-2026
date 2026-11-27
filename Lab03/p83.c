#include <stdio.h>
#include <string.h>

int main()
{
    char a[100], t;

    printf("Enter a string: ");
    scanf("%s", a);

    for(int i=0;i<strlen(a);i++)
    {
        for(int j=i+1;j<strlen(a);j++)
        {
            if(a[i]>a[j])
            {
                t=a[i];
                a[i]=a[j];
                a[j]=t;
            }
        }
    }

    printf("Sorted string = %s", a);
}