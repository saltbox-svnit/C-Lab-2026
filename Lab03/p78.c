#include <stdio.h>
#include <string.h>

int main()
{
    char a[100], ch;
    int f=0;

    printf("Enter a string: ");
    scanf("%s", a);

    printf("Enter a character: ");
    scanf(" %c", &ch);

    for(int i=0;i<strlen(a);i++)
    {
        if(a[i]==ch)
        {
            f=1;
            break;
        }
    }

    if(f==1)
    {
        printf("Character is present");
    }
    else
    {
        printf("Character is not present");
    }
}