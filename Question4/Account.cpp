/*
    Account.cpp - Method implementations
    Question 4: Header Guards and Header Files
    BIT II - Semester II, 2025-2026
*/
#include <iostream>
#include "Account.h"
using namespace std;

Account::Account(double opening_balance) {
    if (opening_balance >= 0) {
        this->funds = opening_balance;
    } else {
        this->funds = 0.0;
    }
}

void Account::deposit(double amt) {
    if (amt > 0) {
        this->funds += amt;
        cout << "Deposit of $" << amt << " accepted." << endl;
    } else {
        cout << "Deposit rejected: amount must be positive." << endl;
    }
}

void Account::withdraw(double amt) {
    if (amt > 0 && amt <= this->funds) {
        this->funds -= amt;
        cout << "Withdrawal of $" << amt << " processed." << endl;
    } else {
        cout << "Withdrawal failed: insufficient funds or invalid amount." << endl;
    }
}

double Account::getFunds() const {
    return this->funds;
}

void Account::printSummary() const {
    cout << "Account Balance: $" << this->funds << endl;
}