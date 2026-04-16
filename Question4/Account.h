/*
    Account.h - Class declaration with Header Guard
    Question 4: Header Guards and Header Files
    BIT II - Semester II, 2025-2026
*/

#ifndef ACCOUNT_HEADER_H
#define ACCOUNT_HEADER_H

class Account {
private:
    double funds;

public:
    Account(double opening_balance);
    void   deposit(double amt);
    void   withdraw(double amt);
    double getFunds() const;
    void   printSummary() const;
};

#endif // ACCOUNT_HEADER_H