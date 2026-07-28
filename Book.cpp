#include "Book.h"
#include <iostream>

using namespace std;

Book::Book()
{
    id = 0;
    title = "";
    author = "";
    year = 0;
}

Book::Book(int id, string title, string author, int year)
{
    this->id = id;
    this->title = title;
    this->author = author;
    this->year = year;
}

int Book::getId() const
{
    return id;
}

string Book::getTitle() const
{
    return title;
}

string Book::getAuthor() const
{
    return author;
}

int Book::getYear() const
{
    return year;
}

void Book::setTitle(string title)
{
    this->title = title;
}

void Book::setAuthor(string author)
{
    this->author = author;
}

void Book::setYear(int year)
{
    this->year = year;
}

void Book::display() const
{
    cout << "ID: " << id << endl;
    cout << "Title: " << title << endl;
    cout << "Author: " << author << endl;
    cout << "Year: " << year << endl;
    cout << "------------------------" << endl;
}