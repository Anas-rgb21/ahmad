#include <iostream>
#include <string>
using namespace std;
struct Book
{
    string title;
    string author;
    float price;
    int pages;
};Book highestPrice(Book b1, Book b2, Book b3)
{
    Book max = b1;

    if (b2.price > max.price)
        max = b2;

    if (b3.price > max.price)
        max = b3;

    return max;
}

int main()
{
    Book b1, b2, b3;

    cout << "Enter details of Book 1:\n";
    cout << "Title: ";
    getline(cin, b1.title);
    cout << "Author: ";
    getline(cin, b1.author);
    cout << "Price: ";
    cin >> b1.price;
    cout << "Pages: ";
    cin >> b1.pages;
    cin.ignore();

    cout << "\nEnter details of Book 2:\n";
    cout << "Title: ";
    getline(cin, b2.title);
    cout << "Author: ";
    getline(cin, b2.author);
    cout << "Price: ";
    cin >> b2.price;
    cout << "Pages: ";
    cin >> b2.pages;
    cin.ignore();

    cout << "\nEnter details of Book 3:\n";
    cout << "Title: ";
    getline(cin, b3.title);
    cout << "Author: ";
    getline(cin, b3.author);
    cout << "Price: ";
    cin >> b3.price;
    cout << "Pages: ";
    cin >> b3.pages;

    Book expensive = highestPrice(b1, b2, b3);

    cout << "\nBook with highest price:\n";
    cout << "Title: " << expensive.title << endl;
    cout << "Author: " << expensive.author << endl;
    cout << "Price: " << expensive.price << endl;
    cout << "Pages: " << expensive.pages << endl;

    return 0;
}

