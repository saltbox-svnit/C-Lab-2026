#include <stdio.h>

int main()
{
    int n, sum, rem;
    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 0)
    {
        n = -n;
    }

    while (n >= 10)
    {
        sum = 0;
        while (n > 0)
        {
            rem = n % 10;
            sum += rem;
            n /= 10;
        }
        n = sum;
    }

    printf("%d\n", n);

    return 0;
}