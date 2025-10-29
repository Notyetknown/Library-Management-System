#include <iostream>
#include <vector>
#include <string>
using namespace std;


class Book {
protected:
    string title;
    string author;
    int id;
    bool isIssued;

public:
    Book(string t, string a, int i) {
        title = t;
        author = a;
        id = i;
        isIssued = false;
    }

    void displayBookInfo() {
        cout << "ID: " << id << " | Title: " << title 
             << " | Author: " << author 
             << " | Status: " << (isIssued ? "Issued" : "Available") << endl;
    }

    int getId() { return id; }

    void issueBook() {
        if (!isIssued) {
            isIssued = true;
            cout << "Book issued successfully!" << endl;
        } else {
            cout << "Book already issued!" << endl;
        }
    }

    void returnBook() {
        if (isIssued) {
            isIssued = false;
            cout << "Book returned successfully!" << endl;
        } else {
            cout << "This book was not issued." << endl;
        }
    }
};


class Library {
private:
    vector<Book> books;

public:
    void addBook(Book b) {
        books.push_back(b);
        cout << "Book added successfully!" << endl;
    }

    void displayAllBooks() {
        cout << "\n--- Library Books ---\n";
        for (auto &b : books) {
            b.displayBookInfo();
        }
        cout << "----------------------\n";
    }

    void issueBook(int id) {
        for (auto &b : books) {
            if (b.getId() == id) {
                b.issueBook();
                return;
            }
        }
        cout << "Book not found!" << endl;
    }

    void returnBook(int id) {
        for (auto &b : books) {
            if (b.getId() == id) {
                b.returnBook();
                return;
            }
        }
        cout << "Book not found!" << endl;
    }
};


int main() {
    Library lib;

    // Adding books
    lib.addBook(Book("C++ Programming", "Bjarne Stroustrup", 1));
    lib.addBook(Book("Data Structures", "Mark Allen Weiss", 2));
    lib.addBook(Book("Operating System", "Galvin", 3));

    int choice, id;

    do {
        cout << "\n===== Library Management System =====\n";
        cout << "1. Display All Books\n";
        cout << "2. Issue Book\n";
        cout << "3. Return Book\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                lib.displayAllBooks();
                break;
            case 2:
                cout << "Enter Book ID to issue: ";
                cin >> id;
                lib.issueBook(id);
                break;
            case 3:
                cout << "Enter Book ID to return: ";
                cin >> id;
                lib.returnBook(id);
                break;
            case 4:
                cout << "Exiting program... Goodbye!\n";
                break;
            default:
                cout << "Invalid choice! Try again.\n";
        }
    } while (choice != 4);

    return 0;
}
