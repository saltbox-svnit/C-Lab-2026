#include <stdio.h>
#include <string.h>

int main()
{
    char a[100], b[100], c[100];

    printf("Enter first string: ");
    scanf("%s", a);

    printf("Enter second string: ");
    scanf("%s", b);

    printf("Length = %d\n", strlen(a));

    strcpy(c, a);
    printf("Copy = %s\n", c);

    strcat(a, b);
    printf("Concatenate = %s\n", a);

    if(strcmp(c, b)==0)
    {
        printf("Strings are equal\n");
    }
    else
    {
        printf("Strings are not equal\n");
    }

    printf("Reverse = ");
    for(int i=strlen(c)-1;i>=0;i--)
    {
        printf("%c", c[i]);
    }

    return 0;
}