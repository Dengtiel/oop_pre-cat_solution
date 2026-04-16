/*
    Question 1: Product Class - Inventory Management
    Object-Oriented Programming (C++)
    BIT II - Semester II, 2025-2026
*/

#include <iostream>
using namespace std;

class Product {
private:
    int prod_id;
    double cost;

public:
    // Constructor - rejects any negative cost by setting it to zero
    Product(int id, double c) {
        this->prod_id = id;
        if (c < 0) {
            this->cost = 0.0;
        } else {
            this->cost = c;
        }
    }

    // setPrice only accepts strictly positive values
    void setPrice(double newCost) {
        if (newCost > 0) {
            this->cost = newCost;
        } else {
            cout << "Warning: the new price was rejected. "
                 << "Only positive values are allowed." << endl;
        }
    }

    // Accessor methods
    int   getID()   { return this->prod_id; }
    double getCost() { return this->cost; }

    void showDetails() {
        cout << "Product [ID=" << this->prod_id
             << ", Cost=$" << this->cost << "]" << endl;
    }
};

int main() {
    cout << "=== Product Class Test ===" << endl;

    // Normal creation
    Product item1(201, 499.99);
    item1.showDetails();

    // Negative price at construction - should default to 0.0
    Product item2(202, -30.00);
    cout << "Item2 cost after negative input: $" << item2.getCost() << endl;

    // Try updating with an invalid price
    cout << endl;
    item1.setPrice(-5.0);
    item1.showDetails();  // price unchanged

    // Valid update
    item1.setPrice(550.00);
    item1.showDetails();

    return 0;
}