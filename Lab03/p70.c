#include <stdio.h>

void check(char a)
{
    if(a=='a'||a=='e'||a=='i'||a=='o'||a=='u'||
       a=='A'||a=='E'||a=='I'||a=='O'||a=='U')
    {
        printf("Vowel");
    }
    else
    {
        printf("Not Vowel");
    }
}

int main()
{
    char ch;

    printf("Enter a character: ");
    scanf("%c", &ch);

    check(ch);
}