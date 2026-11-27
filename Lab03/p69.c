#include <stdio.h>

struct book
{
    char name[50];
    char author[50];
    int price;
};

void bookinfo(struct book *b)
{
    printf("Enter book name: ");
    scanf("%s", b->name);

    printf("Enter author name: ");
    scanf("%s", b->author);

    printf("Enter price: ");
    scanf("%d", &b->price);

    printf("\nBook Information\n");
    printf("Book Name: %s\n", b->name);
    printf("Author Name: %s\n", b->author);
    printf("Price: %d\n", b->price);
}

int main()
{
    struct book b;

    bookinfo(&b);

    return 0;
}