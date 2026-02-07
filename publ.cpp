// 3.⁠ ⁠Imagine a publishing company which does marketing for book and audio cassette versions. Create a class publication 
// that stores the title (a string) and price (type float) of publications. From this class derive two classes: book
//  which adds a page count (type int) and tape which adds a playing time in minutes (type float).
// Write a program that instantiates the book and tape class, allows user to enter data and displays the data members. 
// If an exception is caught, replace all the data member values with zero values

#include <iostream>
#include <string> 
using namespace std;

// Base class: Publication
class Publication {
private:
    string title;
    float price;
public:
    void add() {
        cout << "Enter Title of the Publication: ";
        cin.ignore(); // Clear input buffer
        getline(cin, title); // Read the entire line for the title
        cout << "Enter Price of Publication: ";
        cin >> price;
        
        if (price <= 0) {
            cout << "\nInvalid Price!!! Price will be set to 0.\n";
            price = 0;
        }
    }

    void display() const {
        cout << "\n--------------------------------------------------";
        cout << "\nTitle of Publication: " << title;
        cout << "\nPublication Price: " << price;
    }
};

// Derived class: Book (inherits from Publication)
class Book : public Publication {
private:
    int page_count;
public:
    void add_book() {
        try {
            add(); // Call base class function to input title and price
            cout << "Enter Page Count of Book: ";
            cin >> page_count;

            if (page_count <= 0) {
                throw page_count;
            }
        } catch (...) {
            cout << "\nInvalid Page Count!!! Page count will be set to 0.\n";
            page_count = 0;
        }
    }

    void display_book() const {
        display(); // Call base class display function
        cout << "\nPage Count: " << page_count;
        cout << "\n--------------------------------------------------\n";
    }
};

// Derived class: Tape (inherits from Publication)
class Tape : public Publication {
private:
    float play_time;
public:
    void add_tape() {
        try {
            add(); // Call base class function to input title and price
            cout << "Enter Play Duration of the Tape (in minutes): ";
            cin >> play_time;

            if (play_time <= 0) {
                throw play_time;
            }
        } catch (...) {
            cout << "\nInvalid Play Time!!! Play time will be set to 0.\n";
            play_time = 0;
        }
    }

    void display_tape() const {
        display(); // Call base class display function
        cout << "\nPlay Time: " << play_time << " min";
        cout << "\n--------------------------------------------------\n";
    }
};

int main() {
    Book books[10]; // Array of book objects (max 10 books)
    Tape tapes[10]; // Array of tape objects (max 10 tapes)
    int choice = 0, book_count = 0, tape_count = 0;

    while (choice != 5) {
        cout << "\n* * * * * PUBLICATION DATABASE SYSTEM * * * * *";
        cout << "\n--------------------MENU-----------------------";
        cout << "\n1. Add Information to Books";
        cout << "\n2. Add Information to Tapes";
        cout << "\n3. Display Books Information";
        cout << "\n4. Display Tapes Information";
        cout << "\n5. Exit";
        cout << "\n\nEnter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                if (book_count < 10) {
                    books[book_count].add_book();
                    book_count++;
                } else {
                    cout << "\nBook Database is full!\n";
                }
                break;
            case 2:
                if (tape_count < 10) {
                    tapes[tape_count].add_tape();
                    tape_count++;
                } else {
                    cout << "\nTape Database is full!\n";
                }
                break;
            case 3:
                cout << "\n* * * * BOOK PUBLICATION DATABASE SYSTEM * * * *";
                if (book_count == 0) {
                    cout << "\nNo book records available.\n";
                } else {
                    for (int i = 0; i < book_count; i++) {
                        books[i].display_book();
                    }
                }
                break;
            case 4:
                cout << "\n* * * * TAPE PUBLICATION DATABASE SYSTEM * * * *";
                if (tape_count == 0) {
                    cout << "\nNo tape records available.\n";
                } else {
                    for (int i = 0; i < tape_count; i++) {
                        tapes[i].display_tape();
                    }
                }
                break;
            case 5:
                cout << "\nExiting the system... Goodbye!\n";
                break;
            default:
                cout << "\nInvalid choice! Please enter a number between 1 and 5.\n";
        }
    }

    return 0;
}