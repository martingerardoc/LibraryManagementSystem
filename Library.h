#ifndef LIBRARY_H
#define LIBRARY_H

#include <vector>
#include "Book.h"

using namespace std;

class Library
{
private:
    vector<Book> books;

public:
    void addBook(const Book &book);

    void displayBooks() const;

    void searchBook(int id) const;

    void updateBook(int id);

    void deleteBook(int id);

    const vector<Book> &getBooks() const;

    void clearBooks();
};

#endif