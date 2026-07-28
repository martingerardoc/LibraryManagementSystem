#include <iostream>
#include <limits>
#include "Library.h"
#include "FileManager.h"

using namespace std;

void showMenu()
{
    cout << "\n==============================\n";
    cout << " Library Management System\n";
    cout << "==============================\n";
    cout << "1. Add Book\n";
    cout << "2. Display Books\n";
    cout << "3. Search Book\n";
    cout << "4. Update Book\n";
    cout << "5. Delete Book\n";
    cout << "6. Save Library\n";
    cout << "7. Load Library\n";
    cout << "8. Exit\n";
    cout << "Choose an option: ";
}

int main()
{
    Library library;

    // Load existing books when program starts
    FileManager::loadLibrary(library, "books.txt");

    int option = 0;

    while (option != 8)
    {
        showMenu();

        cin >> option;

        // Validate input
        if (cin.fail())
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << "\nInvalid input. Enter a number.\n";
            continue;
        }

        switch (option)
        {

        case 1:
        {
            int id;
            string title;
            string author;
            int year;

            cout << "\n===== Add New Book =====\n";

            cout << "Enter ID: ";
            cin >> id;

            cin.ignore();

            cout << "Enter Title: ";
            getline(cin, title);

            cout << "Enter Author: ";
            getline(cin, author);

            cout << "Enter Year: ";
            cin >> year;

            Book newBook(id, title, author, year);

            library.addBook(newBook);

            // Save automatically
            FileManager::saveLibrary(library, "books.txt");

            cout << "\nBook added successfully!\n";

            break;
        }

        case 2:
        {
            cout << "\n===== Library Books =====\n";

            library.displayBooks();

            break;
        }

        case 3:
        {
            int id;

            cout << "\nEnter book ID to search: ";
            cin >> id;

            library.searchBook(id);

            break;
        }

        case 4:
        {
            int id;

            cout << "\nEnter book ID to update: ";
            cin >> id;

            library.updateBook(id);

            FileManager::saveLibrary(library, "books.txt");

            cout << "\nBook updated successfully!\n";

            break;
        }

        case 5:
        {
            int id;

            cout << "\nEnter book ID to delete: ";
            cin >> id;

            library.deleteBook(id);

            FileManager::saveLibrary(library, "books.txt");

            cout << "\nBook deleted successfully!\n";

            break;
        }

        case 6:
        {
            FileManager::saveLibrary(library, "books.txt");

            cout << "\nLibrary saved successfully!\n";

            break;
        }

        case 7:
        {
            FileManager::loadLibrary(library, "books.txt");

            cout << "\nLibrary loaded successfully!\n";

            break;
        }

        case 8:
        {
            // Save before closing
            FileManager::saveLibrary(library, "books.txt");

            cout << "\nGoodbye! Thanks for using our app.\n";

            break;
        }

        default:
        {
            cout << "\nInvalid option. Please try again.\n";

            break;
        }
        }
    }

    return 0;
}