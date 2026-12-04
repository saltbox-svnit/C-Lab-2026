#include <stdio.h>

int main()
{
    int n, sq, cube;
    int *p;

    printf("Enter a number: ");
    scanf("%d", &n);

    p=&n;

    sq=(*p)*(*p);
    cube=(*p)*(*p)*(*p);

    printf("Square = %d\n", sq);
    printf("Cube = %d", cube);
}