#include <stdio.h>

int main()
{
    FILE *fp;
    char c;
    int count=0;

    fp=fopen("input.txt", "r");

    if(fp==NULL)
    {
        printf("File not found");
        return 0;
    }

    while((c=fgetc(fp))!=EOF)
    {
        if(c=='a' || c=='e' || c=='i' || c=='o' || c=='u' ||
           c=='A' || c=='E' || c=='I' || c=='O' || c=='U')
        {
            count++;
        }
    }

    fclose(fp);

    printf("Number of vowels = %d", count);
}