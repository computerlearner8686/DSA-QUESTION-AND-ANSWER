#include <stdio.h>

struct Book
{
    const char *title;
    const char *author;
    int pages;
    float price;
};

int main(void)
{
    struct Book book = {"The Alchemist", "Paulo Coelho", 208, 12.99f};

    printf("Title: %s\n", book.title);
    printf("Author: %s\n", book.author);
    printf("Pages: %d\n", book.pages);
    printf("Price: %.2f\n", book.price);

    return 0;
}