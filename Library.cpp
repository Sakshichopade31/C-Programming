#include <iostream>
#include <string>
#include <iomanip> 
using namespace std;

class Book {
public:
    string title;
    string author;
    int year;
    bool isAvailable;

    Book() : title(""), author(""), year(0), isAvailable(true) {}
};

const int MAX_BOOKS = 100;
Book library[MAX_BOOKS];
int bookCount = 0;

void addBook() {
    if (bookCount >= MAX_BOOKS) {
        cout << "\n❌ Library is full!\n";
        return;
    }
    Book b;
    cout << "\n--- Add New Book ---\n";
    cout << "Enter title  : ";
    cin.ignore();
    getline(cin, b.title);
    cout << "Enter author : ";
    getline(cin, b.author);
    cout << "Enter year   : ";
    cin >> b.year;
    b.isAvailable = true;

    library[bookCount++] = b;
    cout << "\n✅ Book \"" << b.title << "\" added successfully!\n";
}

void displayAllBooks() {
    if (bookCount == 0) {
        cout << "\n📚 No books in the library yet.\n";
        return;
    }
    cout << "\n========= All Books =========\n";
    cout << left;
    cout << setw(5) << "No."
         << setw(30) << "Title"
         << setw(20) << "Author"
         << setw(8)  << "Year"
         << "Status\n";
    cout << string(70, '-') << "\n";

    for (int i = 0; i < bookCount; i++) {
        cout << setw(5) << (i + 1)
             << setw(30) << library[i].title
             << setw(20) << library[i].author
             << setw(8)  << library[i].year
             << (library[i].isAvailable ? "Available" : "Issued") << "\n";
    }
    cout << "==============================\n";
}

void searchBook() {
    string searchTitle;
    cout << "\nEnter book title to search: ";
    cin.ignore();
    getline(cin, searchTitle);

    bool found = false;
    for (int i = 0; i < bookCount; i++) {
        // Case-insensitive partial match
        string libTitle = library[i].title;
        string search = searchTitle;

        // Convert both to lowercase for comparison
        for (char& c : libTitle) c = tolower(c);
        for (char& c : search) c = tolower(c);

        if (libTitle.find(search) != string::npos) {
            if (!found) {
                cout << "\n🔍 Search Results:\n";
                cout << string(50, '-') << "\n";
            }
            cout << "Title  : " << library[i].title << "\n";
            cout << "Author : " << library[i].author << "\n";
            cout << "Year   : " << library[i].year << "\n";
            cout << "Status : " << (library[i].isAvailable ? "✅ Available" : "❌ Issued") << "\n";
            cout << string(50, '-') << "\n";
            found = true;
        }
    }
    if (!found) {
        cout << "\n❌ No book found with title \"" << searchTitle << "\"\n";
    }
}

int main() {
    int choice;
    cout << "📚 Welcome to KodBud Mini Library System\n";

    do {
        cout << "\n===== LIBRARY MENU =====\n";
        cout << "1. Add New Book\n";
        cout << "2. Display All Books\n";
        cout << "3. Search Book by Title\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1: addBook(); break;
            case 2: displayAllBooks(); break;
            case 3: searchBook(); break;
            case 4: cout << "\n👋 Goodbye! Happy Reading!\n"; break;
            default: cout << "\n❌ Invalid choice!\n";
        }
    } while (choice != 4);

    return 0;
}