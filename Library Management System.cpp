#include <iostream>
#include <vector>
#include <string>
#include <iomanip>

using namespace std;

struct Book {
    string title;
    string author;
    string isbn;
    bool isAvailable;
};

struct Transaction {
    string isbn;
    string borrowerName;
    int daysLate;
};

vector<Book> books;
vector<Transaction> transactions;

const int FINE_PER_DAY = 5; // fine amount per day

// Function to add a book
void addBook() {
    Book b;
    cout << "\nEnter Book Title: ";
    cin.ignore();
    getline(cin, b.title);

    cout << "Enter Author Name: ";
    getline(cin, b.author);

    cout << "Enter ISBN: ";
    getline(cin, b.isbn);

    b.isAvailable = true;
    books.push_back(b);

    cout << "\nBook added successfully!\n";
}

// Function to search books
void searchBook() {
    string keyword;
    cout << "\nEnter Title / Author / ISBN to search: ";
    cin.ignore();
    getline(cin, keyword);

    bool found = false;
    for (auto &b : books) {
        if (b.title.find(keyword) != string::npos ||
            b.author.find(keyword) != string::npos ||
            b.isbn == keyword) {

            cout << "\nTitle: " << b.title
                 << "\nAuthor: " << b.author
                 << "\nISBN: " << b.isbn
                 << "\nStatus: " << (b.isAvailable ? "Available" : "Checked Out")
                 << "\n-------------------------";
            found = true;
        }
    }

    if (!found) {
        cout << "\nNo book found.\n";
    }
}

// Function to checkout a book
void checkoutBook() {
    string isbn, borrower;
    cout << "\nEnter ISBN of the book: ";
    cin >> isbn;

    for (auto &b : books) {
        if (b.isbn == isbn) {
            if (!b.isAvailable) {
                cout << "\nBook is already checked out.\n";
                return;
            }

            cout << "Enter Borrower Name: ";
            cin.ignore();
            getline(cin, borrower);

            b.isAvailable = false;
            transactions.push_back({isbn, borrower, 0});

            cout << "\nBook checked out successfully!\n";
            return;
        }
    }
    cout << "\nBook not found.\n";
}

// Function to return a book
void returnBook() {
    string isbn;
    int daysLate;

    cout << "\nEnter ISBN of the book: ";
    cin >> isbn;

    for (auto &b : books) {
        if (b.isbn == isbn && !b.isAvailable) {

            cout << "Enter number of days late: ";
            cin >> daysLate;

            int fine = daysLate * FINE_PER_DAY;
            b.isAvailable = true;

            cout << "\nBook returned successfully.\n";
            cout << "Fine Amount: Rs. " << fine << "\n";
            return;
        }
    }
    cout << "\nInvalid return attempt.\n";
}

// Menu
void showMenu() {
    cout << "\n====== Library Management System ======\n";
    cout << "1. Add Book\n";
    cout << "2. Search Book\n";
    cout << "3. Checkout Book\n";
    cout << "4. Return Book\n";
    cout << "5. Exit\n";
    cout << "Choose an option: ";
}

int main() {
    int choice;

    do {
        showMenu();
        cin >> choice;

        switch (choice) {
        case 1:
            addBook();
            break;
        case 2:
            searchBook();
            break;
        case 3:
            checkoutBook();
            break;
        case 4:
            returnBook();
            break;
        case 5:
            cout << "\nThank you for using the Library System!\n";
            break;
        default:
            cout << "\nInvalid choice. Try again.\n";
        }
    } while (choice != 5);

    return 0;
}