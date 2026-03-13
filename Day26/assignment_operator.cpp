// Day 26: Assignment Operator Overloading

#include <iostream>
#include <string>
#include <cstring>
using namespace std;

// Problem: without custom assignment operator (shallow copy issue)
class BadStudent {
public:
    char *name;  // pointer member

    BadStudent(const char *n) {
        name = new char[strlen(n) + 1];
        strcpy(name, n);
    }

    ~BadStudent() {
        delete[] name;
    }
    // no custom copy/assignment - shallow copy = trouble!
};

// Fixed: with custom assignment operator
class Student {
private:
    char *name;
    int rollNo;
    float marks;

public:
    Student() : rollNo(0), marks(0) {
        name = new char[1];
        name[0] = '\0';
    }

    Student(const char *n, int r, float m) {
        name = new char[strlen(n) + 1];
        strcpy(name, n);
        rollNo = r;
        marks = m;
        cout << "Constructor: " << name << endl;
    }

    // copy constructor - needed alongside assignment operator
    Student(const Student &other) {
        name = new char[strlen(other.name) + 1];
        strcpy(name, other.name);
        rollNo = other.rollNo;
        marks = other.marks;
        cout << "Copy constructor: " << name << endl;
    }

    // assignment operator overload
    Student& operator=(const Student &other) {
        cout << "Assignment operator called!" << endl;

        // self-assignment check - very important!
        if (this == &other) {
            cout << "Self assignment detected, skipping." << endl;
            return *this;
        }

        // free old memory
        delete[] name;

        // allocate new memory and copy
        name = new char[strlen(other.name) + 1];
        strcpy(name, other.name);
        rollNo = other.rollNo;
        marks = other.marks;

        return *this;  // return reference for chaining
    }

    void display() {
        cout << "Name: " << name << ", Roll: " << rollNo << ", Marks: " << marks << endl;
    }

    ~Student() {
        cout << "Destructor: " << name << endl;
        delete[] name;
    }
};

// Simple example with int to show chaining
class Counter {
    int count;

public:
    Counter(int c = 0) : count(c) {}

    Counter& operator=(const Counter &other) {
        if (this != &other) {
            count = other.count;
        }
        return *this;
    }

    Counter& operator=(int val) {
        count = val;
        return *this;
    }

    void display() {
        cout << "Count: " << count << endl;
    }
};

int main() {

    cout << "=== Assignment Operator ===" << endl;
    Student s1("Bhumika", 101, 89.5);
    Student s2("Riya", 102, 91.0);

    s1.display();
    s2.display();

    cout << "\n--- Assigning s1 = s2 ---" << endl;
    s1 = s2;  // calls overloaded assignment operator
    s1.display();
    s2.display();

    cout << "\n--- Changing s2 after assignment ---" << endl;
    // changing s2 should NOT affect s1 (deep copy)
    Student s3("Ankit", 103, 75.0);
    s2 = s3;

    cout << "s1 after changing s2: ";
    s1.display();
    cout << "s2 now: ";
    s2.display();

    cout << "\n--- Self assignment test ---" << endl;
    s1 = s1;  // should detect and skip

    cout << "\n--- Chaining assignments ---" << endl;
    Student s4("Temp1", 0, 0);
    Student s5("Temp2", 0, 0);
    s4 = s5 = s3;  // right-to-left: s5 = s3 first, then s4 = s5
    s4.display();
    s5.display();

    cout << "\n--- Counter chaining ---" << endl;
    Counter c1, c2, c3;
    c1 = c2 = c3 = 10;  // all become 10
    c1.display();
    c2.display();
    c3.display();

    return 0;
}
