#include <iostream>
#include <string>
using namespace std;

struct Book
{
    string title;
    string author;
    int pages;
    float price;
};

int main()
{
    Book book = {"The Alchemist", "Paulo Coelho", 208, 12.99f};

    cout << "Title: " << book.title << endl;
    cout << "Author: " << book.author << endl;
    cout << "Pages: " << book.pages << endl;
    cout << "Price: " << book.price << endl;

    return 0;
}
