/*
    Question 2: BusinessReport - Destructor and Deep Copy Constructor
    Object-Oriented Programming (C++)
    BIT II - Semester II, 2025-2026
*/

#include <iostream>
#include <cstring>
using namespace std;


/*
  PROBLEM WITH THE ORIGINAL CLASS:
  The class has a char* pointer member but no destructor and no copy constructor.
  Two bugs result from this:
    1. Memory Leak: allocated memory is never freed when the object is destroyed.
    2. Shallow Copy: the default copy constructor copies the pointer address only,
       so two objects end up pointing at the same memory. When one is destroyed,
       the other is left with a dangling pointer - accessing it crashes the program.
*/

class BusinessReport {
private:
    char* report_text;
    int   text_len;     // store length to avoid repeated strlen() calls

public:
    // Constructor
    BusinessReport(const char* txt) {
        this->text_len  = strlen(txt);
        this->report_text = new char[this->text_len + 1];
        strcpy(this->report_text, txt);
        cout << "[+] Object created: \"" << this->report_text << "\"" << endl;
    }

    // Deep Copy Constructor
    // Allocates a fresh block of memory for the copy
    BusinessReport(const BusinessReport& src) {
        this->text_len  = src.text_len;
        this->report_text = new char[this->text_len + 1];
        strcpy(this->report_text, src.report_text);
        cout << "[+] Deep copy made: \"" << this->report_text << "\"" << endl;
    }

    // Destructor - releases heap memory to prevent leaks
    ~BusinessReport() {
        cout << "[-] Destroying: \"" << this->report_text << "\"" << endl;
        delete[] this->report_text;
        this->report_text = nullptr;
    }

    void print() const {
        cout << "Report contents: " << this->report_text << endl;
    }
};

int main() {
    cout << "=== BusinessReport Deep Copy Test ===" << endl << endl;

    BusinessReport rep1("Annual Budget Overview 2025");
    rep1.print();

    cout << endl;

    // This line triggers the copy constructor (deep copy)
    BusinessReport rep2(rep1);
    rep2.print();

    cout << endl << "-- Leaving scope, destructors fire --" << endl;
    return 0;
}