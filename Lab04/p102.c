#include <stdio.h>

int main()
{
    FILE *fp;
    char c;
    int ch=0, words=0, lines=0, flag=0;
    char last='\0';

    fp=fopen("input.txt", "r");

    if(fp==NULL)
    {
        printf("File not found");
        return 0;
    }

    while((c=fgetc(fp))!=EOF)
    {
        ch++;
        last=c;

        if(c=='\n')
        {
            lines++;
        }

        if(c==' ' || c=='\n' || c=='\t')
        {
            flag=0;
        }
        else if(flag==0)
        {
            words++;
            flag=1;
        }
    }

    if(ch>0 && last!='\n')
    {
        lines++;
    }

    fclose(fp);

    printf("Characters = %d\n", ch);
    printf("Words = %d\n", words);
    printf("Lines = %d", lines);
}