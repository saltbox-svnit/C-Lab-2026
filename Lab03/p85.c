#include <stdio.h>
#include <string.h>

int main()
{
    char a[100], ch, r;

    printf("Enter a string: ");
    scanf("%s", a);

    printf("Enter character to replace: ");
    scanf(" %c", &ch);

    printf("Enter new character: ");
    scanf(" %c", &r);

    for(int i=0;i<strlen(a);i++)
    {
        if(a[i]==ch)
        {
            a[i]=r;
        }
    }

    printf("New string = %s", a);
}