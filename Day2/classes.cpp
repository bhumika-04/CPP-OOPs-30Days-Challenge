// Day 2: Classes & Objects

#include <iostream>
#include <string>
using namespace std;

// defining a class - like a blueprint
class Student {
public:
    string name;
    int rollNo;
    float marks;

    // member function to display details
    void display() {
        cout << "--- Student Details ---" << endl;
        cout << "Name: " << name << "\n";
        cout << "Roll No: " << rollNo << "\n";
        cout << "Marks: " << marks << "\n";
    }

    // another member function
    void checkResult() {
        if (marks >= 40) {
            cout << name << " has PASSED!" << endl;
        } else {
            cout << name << " has FAILED!" << endl;
        }
    }
};

// another class
class Car {
public:
    string brand;
    int year;
    float price;

    void showInfo() {
        cout << "Brand: " << brand << ", Year: " << year << ", Price: " << price << endl;
    }
};

int main() {

    // creating objects of Student class
    Student s1;
    s1.name = "Bhumika";
    s1.rollNo = 101;
    s1.marks = 89.5;

    Student s2;
    s2.name = "Ankit";
    s2.rollNo = 102;
    s2.marks = 35.0;

    // calling member functions using dot operator
    s1.display();
    s1.checkResult();

    cout << "\n";

    s2.display();
    s2.checkResult();

    cout << "\n";

    // creating Car object
    Car c1;
    c1.brand = "Honda";
    c1.year = 2022;
    c1.price = 800000;
    c1.showInfo();

    return 0;
}
