#include <stdio.h>

void exchange(int *x, int *y)
{
    int t;

    t=*x;
    *x=*y;
    *y=t;
}

int main()
{
    int x, y;

    printf("Enter two numbers: ");
    scanf("%d%d", &x, &y);

    exchange(&x, &y);

    printf("After interchange\n");
    printf("X = %d\n", x);
    printf("Y = %d\n", y);
}