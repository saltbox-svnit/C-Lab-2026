#include <stdio.h>

int main()
{
    char a[200];
    int c=0, w=0;

    printf("Enter a string: ");
    fgets(a, sizeof(a), stdin);

    for(int i=0;a[i]!='\0';i++)
    {
        if(a[i]!='\n')
        {
            c++;
        }

        if((a[i]!=' ' && a[i]!='\n') &&
           (i==0 || a[i-1]==' ' || a[i-1]=='\n'))
        {
            w++;
        }
    }

    printf("Total characters = %d\n", c);
    printf("Total words = %d", w);
}