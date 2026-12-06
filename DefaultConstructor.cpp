
#include <iostream>
#include<string>
using namespace std;

class Book {
private:
    string title;
    string author;
    int bookID;
    double price;

public:
    // Default Constructor
    Book() {
        title = "Unknown Title";
        author = "Unknown Author";
        bookID = 0;
        price = 0.0;
    }

    // Display Book Information
    void display() const{
        cout << "------- Book Information -------" << endl;
        cout << "\nTitle: " << title << endl;
        cout << "Author: " << author << endl;
        cout << "Book ID: " << bookID << endl;
        cout << "Price: Rs. " << price << endl;
    }
};

int main() {
    // Creating object using default constructor
    Book book1;

    book1.display();

    return 0;
}
