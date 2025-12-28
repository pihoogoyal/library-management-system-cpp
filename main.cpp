#include <iostream>
#include <vector>
#include <string>
#include <limits>

using namespace std;

struct Book {
    int id;
    string name;
    bool isIssued;
};

vector<Book> library;

void addBook() {
    Book b;
    cout << "Enter Book ID: ";
    cin >> b.id;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cout << "Enter Book Name: ";
    getline(cin, b.name);
    b.isIssued = false;

    library.push_back(b);
    cout << "Book added successfully!\n";
}

void viewBooks() {
    if (library.empty()) {
        cout << "No books in library.\n";
        return;
    }

    for (auto b : library) {
        cout << "ID: " << b.id
             << " | Name: " << b.name
             << " | Status: "
             << (b.isIssued ? "Issued" : "Available") << endl;
    }
}

void issueBook() {
    int id;
    cout << "Enter Book ID to issue: ";
    cin >> id;

    for (auto &b : library) {
        if (b.id == id) {
            if (b.isIssued) {
                cout << "Book already issued.\n";
            } else {
                b.isIssued = true;
                cout << "Book issued successfully.\n";
            }
            return;
        }
    }
    cout << "Book not found.\n";
}


void returnBook() {
    int id;
    cout << "Enter Book ID to return: ";
    cin >> id;

    for (auto &b : library) {
        if (b.id == id) {
            if (!b.isIssued) {
                cout << "Book was not issued.\n";
            } else {
                b.isIssued = false;
                cout << "Book returned successfully.\n";
            }
            return;
        }
    }
    cout << "Book not found.\n";
}


int main() {
    int choice;

    while (true) {
        cout << "\n--- Library Management System ---\n";
        cout << "1. Add Book\n";
        cout << "2. View Books\n";
        cout << "3. Issue Book\n";
        cout << "4. Return Book\n";
        cout << "5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1: addBook(); break;
            case 2: viewBooks(); break;
            case 3: issueBook(); break;
            case 4: returnBook(); break;
            case 5: return 0;
            default: cout << "Invalid choice\n";
        }
    }
}
