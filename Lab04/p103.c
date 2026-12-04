#include <stdio.h>

#define BIG(a,b) ((a)>(b)?(a):(b))

int main()
{
    int a, b, max;

    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);

    max=BIG(a,b);

    printf("Biggest number = %d", max);
}