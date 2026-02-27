#include <iostream>
using namespace std;

class LibraryItem {
public:
    virtual void display() = 0;
};

class Book : public LibraryItem {
    string title;
    string author;
    int pages;
public:
    Book() {}
    Book(string t, string a, int p) {
        title = t;
        author = a;
        pages = p;
    }
    string getTitle() {
        return title;
    }
    int getPages() {
        return pages;
    }
    void display() {
        cout << "Book: " << title << ", " << author << ", Pages: " << pages << endl;
    }
};

class Newspaper : public LibraryItem {
    string name;
    string edition;
public:
    Newspaper() {}
    Newspaper(string n, string e) {
        name = n;
        edition = e;
    }
    string getName() {
        return name;
    }
    string getEdition() {
        return edition;
    }
    void display() {
        cout << "Newspaper: " << name << ", Edition: " << edition << endl;
    }
};

class Library {
    Book books[10];
    Newspaper newspapers[10];
    int bookCount;
    int newspaperCount;
public:
    Library() {
        bookCount = 0;
        newspaperCount = 0;
    }

    void addBook(Book b) {
        if (bookCount < 10)
            books[bookCount++] = b;
    }

    void addNewspaper(Newspaper n) {
        if (newspaperCount < 10)
            newspapers[newspaperCount++] = n;
    }

    void displayCollection() {
        for (int i = 0; i < bookCount; i++)
            books[i].display();
        for (int i = 0; i < newspaperCount; i++)
            newspapers[i].display();
    }

    Book* searchBook(string title) {
        for (int i = 0; i < bookCount; i++) {
            if (books[i].getTitle() == title)
                return &books[i];
        }
        return NULL;
    }

    Newspaper* searchNewspaper(string name) {
        for (int i = 0; i < newspaperCount; i++) {
            if (newspapers[i].getName() == name)
                return &newspapers[i];
        }
        return NULL;
    }

    void sortBooksByPages() {
        for (int i = 0; i < bookCount - 1; i++) {
            for (int j = i + 1; j < bookCount; j++) {
                if (books[i].getPages() > books[j].getPages()) {
                    Book temp = books[i];
                    books[i] = books[j];
                    books[j] = temp;
                }
            }
        }
    }

    void sortNewspapersByEdition() {
        for (int i = 0; i < newspaperCount - 1; i++) {
            for (int j = i + 1; j < newspaperCount; j++) {
                if (newspapers[i].getEdition() > newspapers[j].getEdition()) {
                    Newspaper temp = newspapers[i];
                    newspapers[i] = newspapers[j];
                    newspapers[j] = temp;
                }
            }
        }
    }
};

int main() {
    Book b1("The Catcher in the Rye", "J.D. Salinger", 277);
    Book b2("To Kill a Mockingbird", "Harper Lee", 324);

    Newspaper n1("Washington Post", "Morning Edition");
    Newspaper n2("The Times", "Weekend Edition");

    Library library;
    library.addBook(b1);
    library.addBook(b2);
    library.addNewspaper(n1);
    library.addNewspaper(n2);

    cout << "Before Sorting:\n";
    library.displayCollection();

    library.sortBooksByPages();
    library.sortNewspapersByEdition();

    cout << "\nAfter Sorting:\n";
    library.displayCollection();

    Book* foundBook = library.searchBook("The Catcher in the Rye");
    if (foundBook) {
        cout << "\nFound Book:\n";
        foundBook->display();
    }

    Newspaper* foundNewspaper = library.searchNewspaper("The Times");
    if (foundNewspaper) {
        cout << "\nFound Newspaper:\n";
        foundNewspaper->display();
    }

    return 0;
}