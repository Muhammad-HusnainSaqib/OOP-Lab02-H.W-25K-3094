#include <iostream>
#include <string>
using namespace std;

class Book {
private:
    string title;
    string author;
    string code;
    bool status; // true = available, false = borrowed

public:
    void setBook(string t, string a, string c) {
        title = t;
        author = a;
        code = c;
        status = true;
    }

    void showDetails() {
        cout << "Book name: " << title << endl;
        cout << "Book author: " << author << endl;
        cout << "Book code: " << code << endl;
        cout << "Book availability: "
             << (status ? "Available" : "Borrowed") << endl;
        cout << "---------------------------" << endl;
    }

    void borrowBook() {
        if (status) {
            status = false;
            cout << "Book borrowed successfully\n";
        } else {
            cout << "Book not available\n";
        }
    }

    void returnBook() {
        if (!status) {
            status = true;
            cout << "Book returned successfully\n";
        } else {
            cout << "Book already available\n";
        }
    }

    string getCode() {
        return code;
    }
};

int searchBook(Book books[], int n, string code) {
    for (int i = 0; i < n; i++) {
        if (books[i].getCode() == code)
            return i;
    }
    return -1;
}

int main() {
    int n;
    cout << "Enter number of books: ";
    cin >> n;
    cin.ignore();

    Book books[n];

    for (int i = 0; i < n; i++) {
        string title, author, code;
        cout << "\nEnter details for book " << i + 1 << endl;
        cout << "Title: ";
        getline(cin, title);
        cout << "Author: ";
        getline(cin, author);
        cout << "Code (ISBN): ";
        getline(cin, code);

        books[i].setBook(title, author, code);
    }

    int choice;
    string code;

    do {
        cout << "\n--- Library Menu ---\n";
        cout << "1. View all books\n";
        cout << "2. Borrow book\n";
        cout << "3. Return book\n";
        cout << "4. Search book\n";
        cout << "5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;
        cin.ignore();

        switch (choice) {
        case 1:
            for (int i = 0; i < n; i++)
                books[i].showDetails();
            break;

        case 2:
            cout << "Enter book code: ";
            getline(cin, code);
            {
                int index = searchBook(books, n, code);
                if (index == -1)
                    cout << "Book not found\n";
                else
                    books[index].borrowBook();
            }
            break;

        case 3:
            cout << "Enter book code: ";
            getline(cin, code);
            {
                int index = searchBook(books, n, code);
                if (index == -1)
                    cout << "Book not found\n";
                else
                    books[index].returnBook();
            }
            break;

        case 4:
            cout << "Enter book code: ";
            getline(cin, code);
            {
                int index = searchBook(books, n, code);
                if (index == -1)
                    cout << "Book not found\n";
                else
                    books[index].showDetails();
            }
            break;
        }
    } while (choice != 5);

    return 0;
}


