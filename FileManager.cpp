#include "FileManager.h"
#include <fstream>
#include <iostream>

void FileManager::saveLibrary(const Library &library, const std::string &filename)
{

    std::ofstream file(filename);

    if (!file)
    {
        std::cout << "Error opening file for saving.\n";
        return;
    }

    for (const Book &book : library.getBooks())
    {

        file
            << book.getId() << ","
            << book.getTitle() << ","
            << book.getAuthor() << ","
            << book.getYear()
            << "\n";
    }

    file.close();
}

void FileManager::loadLibrary(Library &library, const std::string &filename)
{

    std::ifstream file(filename);

    if (!file)
    {
        std::cout << "No saved library found.\n";
        return;
    }

    library.clearBooks();

    std::string id;
    std::string title;
    std::string author;
    std::string year;

    while (
        getline(file, id, ',') &&
        getline(file, title, ',') &&
        getline(file, author, ',') &&
        getline(file, year))
    {

        try
        {

            Book book(
                stoi(id),
                title,
                author,
                stoi(year));

            library.addBook(book);
        }
        catch (...)
        {

            std::cout << "Invalid data found in books.txt\n";
        }
    }

    file.close();

    std::cout << "Library loaded successfully.\n";
}