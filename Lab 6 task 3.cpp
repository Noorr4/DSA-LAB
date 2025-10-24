#include <iostream>
using namespace std;

// ? CLASS 1 — Book
class Book {
private:
    string bookid;
    string bookname;
    string bookauthor;
    string bookisbn;
    double bookprice;

public:
    // Default Constructor
    Book() {
        bookid = "No ID";
        bookname = "No Name";
        bookauthor = "No Author";
        bookisbn = "No ISBN";
        bookprice = 0.0;
    }

    // Parameterized Constructor
    Book(string id, string name, string author, string isbn, double price) {
        bookid = id;
        bookname = name;
        bookauthor = author;
        bookisbn = isbn;
        bookprice = price;
    }

    // Getters
    string getBookId() { return bookid; }
    string getBookName() { return bookname; }
    string getBookAuthor() { return bookauthor; }
    string getBookISBN() { return bookisbn; }
    double getBookPrice() { return bookprice; }

    // Setters
    void setBookId(string id) { bookid = id; }
    void setBookName(string name) { bookname = name; }
    void setBookAuthor(string author) { bookauthor = author; }
    void setBookISBN(string isbn) { bookisbn = isbn; }
    void setBookPrice(double price) { bookprice = price; }
};

// ? CLASS 2 — Node
class Node {
private:
    Book book;
    Node* next;
    Node* prev;

public:
    Node() {
        next = NULL;
        prev = NULL;
    }

    Node(Book b) {
        book = b;
        next = NULL;
        prev = NULL;
    }

    Book getBook() { return book; }
    void setBook(Book b) { book = b; }

    Node* getNext() { return next; }
    Node* getPrev() { return prev; }

    void setNext(Node* n) { next = n; }
    void setPrev(Node* p) { prev = p; }
};

// ? CLASS 3 — BookList (Doubly Circular Linked List)
class BookList {
private:
    Node* head;

public:
    BookList() {
        head = NULL;
    }

    // ? Add a new Book
    void addBook(string id, string name, string author, string isbn, double price) {
        Book b(id, name, author, isbn, price);
        Node* newNode = new Node(b);

        if (head == NULL) {
            head = newNode;
            head->setNext(head);
            head->setPrev(head);
            cout << "Book added successfully!" << endl;
            return;
        }
        Node* tail = head->getPrev();
        tail->setNext(newNode);
        newNode->setPrev(tail);
        newNode->setNext(head);
        head->setPrev(newNode);

        cout << "Book added successfully!" << endl;
    }

    // ? Remove a book by ID
    void removeBook(string id) {
        if (head == NULL) {
            cout << "No books to remove!" << endl;
            return;
        }

        Node* temp = head;
        do {
            if (temp->getBook().getBookId() == id) {
                if (temp->getNext() == temp) { // only one book
                    delete temp;
                    head = NULL;
                    cout << "Book removed successfully!" << endl;
                    return;
                }

                Node* prev = temp->getPrev();
                Node* next = temp->getNext();

                prev->setNext(next);
                next->setPrev(prev);

                if (temp == head)
                    head = next;

                delete temp;
                cout << "Book removed successfully!" << endl;
                return;
            }
            temp = temp->getNext();
        } while (temp != head);

        cout << "Book ID not found!" << endl;
    }

    // ?? Update a book by ID
    void updateBook(string id, string name, string author, string isbn, double price) {
        if (head == NULL) {
            cout << "No books in the list!" << endl;
            return;
        }
        Node* temp = head;
        do {
            if (temp->getBook().getBookId() == id) {
                temp->getBook().setBookName(name);
                temp->getBook().setBookAuthor(author);
                temp->getBook().setBookISBN(isbn);
                temp->getBook().setBookPrice(price);
                cout << "Book updated successfully!" << endl;
                return;
            }
            temp = temp->getNext();
        } while (temp != head);

        cout << "Book ID not found!" << endl;
    }

    // ?? Print all books
    void printBooks() {
        if (head == NULL) {
            cout << "No books to display!" << endl;
            return;
        }

        Node* temp = head;
        cout << "\nAll Books in List:\n";
        do {
            Book b = temp->getBook();
            cout << "ID: " << b.getBookId()
                 << " | Name: " << b.getBookName()
                 << " | Author: " << b.getBookAuthor()
                 << " | ISBN: " << b.getBookISBN()
                 << " | Price: " << b.getBookPrice() << endl;
            temp = temp->getNext();
        } while (temp != head);
    }

    // ?? Print a specific book by ID
    void printBook(string id) {
        if (head == NULL) {
            cout << "No books to search!" << endl;
            return;
        }

        Node* temp = head;
        do {
            if (temp->getBook().getBookId() == id) {
                Book b = temp->getBook();
                cout << "\nBook Found:\n";
                cout << "ID: " << b.getBookId()
                     << " | Name: " << b.getBookName()
                     << " | Author: " << b.getBookAuthor()
                     << " | ISBN: " << b.getBookISBN()
                     << " | Price: " << b.getBookPrice() << endl;
                return;
            }
            temp = temp->getNext();
        } while (temp != head);

        cout << "Book not found!" << endl;
    }
};

// ? MAIN FUNCTION
int main() {
    BookList list;

    // Add 10 Books
    list.addBook("B01", "C++", "Bjarne ", "ISBN101", 999.99);
    list.addBook("B02", "Java", "James Gosling", "ISBN102", 799.99);
    list.addBook("B03", "Python", "Guido van Rossum", "ISBN103", 699.99);
    list.addBook("B04", "C#", "Anders Hejlsberg", "ISBN104", 499.99);
    list.addBook("B05", "GoLang", "Rob Pike", "ISBN105", 599.99);
    list.addBook("B06", "Rust", "Graydon Hoare", "ISBN106", 799.99);
    list.addBook("B07", "Kotlin", "JetBrains", "ISBN107", 699.99);
    list.addBook("B08", "Swift", "Apple", "ISBN108", 899.99);
    list.addBook("B09", "PHP", "Rasmus Lerdorf", "ISBN109", 399.99);
    list.addBook("B10", "JavaScript", "Brendan Eich", "ISBN110", 499.99);

    // Print all books
    list.printBooks();

    // Remove 1 valid and 1 invalid
    list.removeBook("B05");
    list.removeBook("B99");

    // Print after deletion
    list.printBooks();

    // Update and print again
    list.updateBook("B03", "Python 3", "Guido", "ISBN999", 899.99);
    list.printBook("B03");

    return 0;
}

