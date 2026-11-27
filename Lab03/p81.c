#include <stdio.h>
#include <ctype.h>

int main()
{
    char a[200];
    int l=0, u=0, d=0, s=0;

    printf("Enter a line of text: ");
    fgets(a, sizeof(a), stdin);

    for(int i=0;a[i]!='\0';i++)
    {
        if(islower(a[i]))
        {
            l++;
        }
        else if(isupper(a[i]))
        {
            u++;
        }
        else if(isdigit(a[i]))
        {
            d++;
        }
        else if(a[i]!=' ' && a[i]!='\n')
        {
            s++;
        }
    }

    printf("Lowercase = %d\n", l);
    printf("Uppercase = %d\n", u);
    printf("Digits = %d\n", d);
    printf("Special symbols = %d\n", s);
}