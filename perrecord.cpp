// 6.Write C++ program using STL for sorting and searching user defined records such as personal records
//  (Name, DOB, Telephone number etc) using vector container.


#include <iostream>
#include <vector>
#include <algorithm> // For sort()
using namespace std;

// Class to represent a Person
class Person {
private:
    string name;
    string dob; // Date of Birth in format "DD/MM/YYYY"
    string phone;

public:
    // Constructor to initialize Person
    Person(string n, string d, string p) {
        name = n;
        dob = d;
        phone = p;
    }

    // Getters
    string getName() const {
        return name;
    }

    string getDob() const {
        return dob;
    }

    string getPhone() const {
        return phone;
    }

    // Display Person details
    void display() const {
        cout << "Name: " << name 
             << ", DOB: " << dob 
             << ", Phone: " << phone << "\n";
    }
};

// Function to display all persons
void displayPersons(const vector<Person>& persons) {
    cout << "\n--- Personal Records ---\n";
    for (const auto& person : persons) {
        person.display();
    }
}

int main() {
    // Step 1: Create a vector of personal records
    vector<Person> persons = {
        Person("Alice", "12/02/2000", "9876543210"),
        Person("Bob", "25/06/1998", "9123456780"),
        Person("Charlie", "15/09/2002", "9123678543"),
        Person("David", "30/12/1999", "8912345678"),
        Person("Eve", "02/04/2001", "9812345670")
    };

    cout << "Original List of Personal Records:";
    displayPersons(persons);

    // Step 2: Sort the records by name
    sort(persons.begin(), persons.end(), [](const Person& a, const Person& b) {
        return a.getName() < b.getName(); // Sort by name in ascending order
    });

    cout << "\nSorted List of Personal Records (by Name):";
    displayPersons(persons);

    // Step 3: Search for a person by name
    string searchName;
    cout << "\nEnter the Name of the person to search: ";
    cin >> searchName;

    bool found = false;
    for (const auto& person : persons) {
        if (person.getName() == searchName) {
            cout << "\nPerson Found!\n";
            person.display();
            found = true;
            break;
        }
    }

    if (!found) {
        cout << "\nPerson with Name " << searchName << " not found!\n";
    }

    return 0;
}