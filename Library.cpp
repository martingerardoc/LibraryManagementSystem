#include "Library.h"
#include <iostream>
#include <algorithm>
#include <limits>

using namespace std;

void Library::addBook(const Book &book)
{
    books.push_back(book);
}

void Library::displayBooks() const
{

    if (books.empty())
    {
        cout << "\nLibrary is empty.\n";
        return;
    }

    cout << "\n===== Library Books =====\n";

    for (const auto &book : books)
    {
        book.display();
        cout << endl;
    }
}

void Library::searchBook(int id) const
{

    if (books.empty())
    {
        cout << "\nLibrary is empty.\n";
        return;
    }

    for (const auto &book : books)
    {

        if (book.getId() == id)
        {
            cout << "\nBook found!\n\n";

            book.display();

            return;
        }
    }

    cout << "\nBook not found.\n";
}

void Library::updateBook(int id)
{

    if (books.empty())
    {
        cout << "\nLibrary is empty.\n";
        return;
    }

    for (auto &book : books)
    {

        if (book.getId() == id)
        {

            string title;
            string author;
            int year;

            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << "New Title: ";
            getline(cin, title);

            cout << "New Author: ";
            getline(cin, author);

            cout << "New Year: ";
            cin >> year;

            book.setTitle(title);
            book.setAuthor(author);
            book.setYear(year);

            cout << "\nBook updated successfully!\n";

            return;
        }
    }

    cout << "\nBook not found.\n";
}

void Library::deleteBook(int id)
{

    if (books.empty())
    {
        cout << "\nLibrary is empty.\n";
        return;
    }

    auto it = remove_if(
        books.begin(),
        books.end(),

        [id](const Book &book)
        {
            return book.getId() == id;
        });

    if (it != books.end())
    {

        books.erase(it, books.end());

        cout << "\nBook deleted successfully!\n";
    }
    else
    {

        cout << "\nBook not found.\n";
    }
}

const vector<Book> &Library::getBooks() const
{
    return books;
}

void Library::clearBooks()
{
    books.clear();
}