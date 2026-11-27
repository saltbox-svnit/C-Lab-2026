#include <stdio.h>
#include <string.h>

int main()
{
    char a[100];

    printf("Enter your name: ");
    fgets(a, sizeof(a), stdin);

    printf("ASCII codes are:\n");

    for(int i=0;i<strlen(a);i++)
    {
        if(a[i]!='\n')
        {
            printf("%d ", (unsigned char)a[i]);
        }
    }
}