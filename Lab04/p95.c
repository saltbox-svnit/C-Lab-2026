#include <stdio.h>

struct employee
{
    int no;
    char name[50];
    float pay;
};

int main()
{
    struct employee e[50];
    struct employee *p;
    int n;

    printf("Enter number of employees: ");
    scanf("%d", &n);

    p=e;

    for(int i=0;i<n;i++)
    {
        printf("\nEnter employee number: ");
        scanf("%d", &(p+i)->no);

        printf("Enter employee name: ");
        scanf("%s", (p+i)->name);

        printf("Enter basic pay: ");
        scanf("%f", &(p+i)->pay);
    }

    printf("\nEmployee Details\n");

    for(int i=0;i<n;i++)
    {
        printf("\nEmployee Number: %d", (p+i)->no);
        printf("\nEmployee Name: %s", (p+i)->name);
        printf("\nBasic Pay: %.2f\n", (p+i)->pay);
    }
}