/*
    main.cpp - Entry point for Question 4
    Demonstrates the Account class and header guard usage
    BIT II - Semester II, 2025-2026
*/

#include <iostream>
#include "Account.h"
using namespace std;

int main() {
    cout << "=== Account Class Test ===" << endl;

    Account acc1(1000.00);
    acc1.printSummary();

    acc1.deposit(350.00);
    acc1.printSummary();

    acc1.withdraw(200.00);
    acc1.printSummary();

    // Test invalid withdrawal
    acc1.withdraw(5000.00);
    acc1.printSummary();

    return 0;
}