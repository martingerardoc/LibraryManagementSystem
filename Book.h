#ifndef BOOK_H
#define BOOK_H

#include <string>

using namespace std;

class Book
{
private:
    int id;
    string title;
    string author;
    int year;

public:
    Book();

    Book(int id, string title, string author, int year);

    int getId() const;
    string getTitle() const;
    string getAuthor() const;
    int getYear() const;

    void setTitle(string title);
    void setAuthor(string author);
    void setYear(int year);

    void display() const;
};

#endif