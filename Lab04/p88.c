#include <stdio.h>

int main(void)
{
    int a[100], b[100], n;
    int *p, *q;

    printf("Enter size: ");
    scanf("%d", &n);

    if (n < 1 || n > 100) {
        printf("Size must be between 1 and 100.\n");
        return 1;
    }

    printf("Enter elements: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    p = a;
    q = b;

    for (int i = 0; i < n; i++) {
        *(q + i) = *(p + i);
    }

    printf("Copied array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", b[i]);
    }
    printf("\n");

    return 0;
}
