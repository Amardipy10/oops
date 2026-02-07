#include <iostream>
#include <vector>
#include <algorithm> // For sort()
using namespace std;

// Class to represent an Item
class Item {
private:
    int code;
    string name;
    float cost;
    int quantity;

public:
    // Constructor to initialize Item
    Item(int c, string n, float co, int q) {
        code = c;
        name = n;
        cost = co;
        quantity = q;
    }

    // Getters
    int getCode() const {
        return code;
    }

    string getName() const {
        return name;
    }

    float getCost() const {
        return cost;
    }

    int getQuantity() const {
        return quantity;
    }

    // Display item details
    void display() const {
        cout << "Code: " << code 
             << ", Name: " << name 
             << ", Cost: " << cost 
             << ", Quantity: " << quantity << "\n";
    }
};

// Function to display the list of items
void displayItems(const vector<Item>& items) {
    cout << "\n--- Item Records ---\n";
    for (const auto& item : items) {
        item.display();
    }
}

int main() {
    // Step 1: Create a vector of item records
    vector<Item> items = {
        Item(101, "Laptop", 55000.50, 10),
        Item(102, "Mobile", 15000.75, 25),
        Item(103, "Tablet", 25000.30, 15),
        Item(104, "Smart Watch", 5000.99, 30),
        Item(105, "Headphones", 2000.00, 50)
    };

    cout << "Original List of Item Records:";
    displayItems(items);

    // Step 2: Sort the items by cost
    sort(items.begin(), items.end(), [](const Item& a, const Item& b) {
        return a.getCost() < b.getCost(); // Sort by cost in ascending order
    });

    cout << "\nSorted List of Item Records (by Cost):";
    displayItems(items);

    // Step 3: Search for an item by item code
    int searchCode;
    cout << "\nEnter the Item Code to search: ";
    cin >> searchCode;

    bool found = false;
    for (const auto& item : items) {
        if (item.getCode() == searchCode) {
            cout << "\nItem Found!\n";
            item.display();
            found = true;
            break;
        }
    }

    if (!found) {
        cout << "\nItem with Code " << searchCode << " not found!\n";
    }

    return 0;
}