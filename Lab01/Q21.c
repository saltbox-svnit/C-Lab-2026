
#include <stdio.h>

int main()
{
    char ch;
    int a, b, r=0;

    printf("Enter two numbers ");
    scanf("%d%d", &a, &b);

    printf("Enter + for addition, - for subtraction, * for multiplication and / for division ");
    scanf(" %c", &ch);

    switch(ch)
    {
        case '+': r=a+b;
                  printf("%d", r);
                  break;

        case '-': r=a-b;
                  printf("%d", r);
                  break;

        case '*': r=a*b;
                  printf("%d", r);
                  break;

        case '/': if(b!=0)
                      r=a/b;
                  else
                  {
                      printf("Division by zero is not possible");
                      break;
                  }
                  printf("%d", r);
                  break;

        default: printf("Invalid operator");
    }

    return 0;
}
