/*
    Question 3: TransactionCounter - Prefix ++ Operator Overloading
    Object-Oriented Programming (C++)
    BIT II - Semester II, 2025-2026
*/

#include <iostream>
using namespace std;

class TransactionCounter {
private:
    int sales;

public:
    TransactionCounter() : sales(0) {}

    /*
      Prefix ++ operator overloaded as a member function.
      Steps:
        1. Increment sales by 1 first
        2. Return a reference to the current object (*this)

      Returning TransactionCounter& (reference) is better than returning
      by value because:
        - No temporary object is created, so it is more efficient.
        - The caller gets back the actual modified object, which allows
          chaining like ++(++tc) to work correctly on the same object.
          If we returned by value, chaining would modify a temporary copy
          and the original object would only be incremented once.
    */
    TransactionCounter& operator++() {
        this->sales += 1;
        return *this;
    }

    void display() const {
        cout << "Total sales recorded: " << this->sales << endl;
    }

    int getSales() const { return this->sales; }
};

int main() {
    cout << "=== TransactionCounter Test ===" << endl;

    TransactionCounter tc;
    tc.display();

    ++tc;
    tc.display();

    // Chain two increments
    ++(++tc);
    tc.display();

    ++tc;
    cout << "Final sales count: " << tc.getSales() << endl;

    return 0;
}