// Day 5: Copy Constructor

#include <iostream>
#include <string>
using namespace std;

class Student {
public:
    string name;
    int rollNo;
    float marks;

    // parameterized constructor
    Student(string n, int r, float m) {
        name = n;
        rollNo = r;
        marks = m;
    }

    // copy constructor - takes const reference of same class
    Student(const Student &s) {
        cout << "Copy constructor called!" << endl;
        name = s.name;
        rollNo = s.rollNo;
        marks = s.marks;
    }

    void display() {
        cout << "Name: " << name << ", Roll: " << rollNo << ", Marks: " << marks << endl;
    }
};

// deep copy example - with dynamic memory
class Data {
public:
    int *ptr;  // pointer member

    Data(int val) {
        ptr = new int(val);  // dynamically allocated
        cout << "Data constructor called, value = " << *ptr << endl;
    }

    // deep copy constructor - creates new memory
    Data(const Data &d) {
        ptr = new int(*d.ptr);  // new memory, same value
        cout << "Deep copy constructor called, value = " << *ptr << endl;
    }

    void show() {
        cout << "Value: " << *ptr << ", Address: " << ptr << endl;
    }

    ~Data() {
        delete ptr;  // cleanup
    }
};

int main() {

    cout << "--- Student Copy ---" << endl;
    Student s1("Bhumika", 101, 89.5);
    Student s2 = s1;   // copy constructor called
    Student s3(s1);    // also copy constructor

    s1.display();
    s2.display();

    // changing s2 doesn't affect s1
    s2.name = "Riya";
    s2.marks = 92.0;

    cout << "\nAfter changing s2:" << endl;
    s1.display();
    s2.display();

    cout << "\n--- Deep Copy Example ---" << endl;
    Data d1(42);
    Data d2 = d1;  // deep copy constructor

    d1.show();
    d2.show();

    // changing d2's value doesn't affect d1
    *d2.ptr = 99;
    cout << "After changing d2:" << endl;
    d1.show();
    d2.show();

    return 0;
}
