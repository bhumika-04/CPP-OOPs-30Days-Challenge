// Day 4: Constructors - Default & Parameterized

#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name;
    int rollNo;
    float marks;

public:
    // default constructor - no parameters
    Student() {
        name = "Unknown";
        rollNo = 0;
        marks = 0.0;
        cout << "Default constructor called!" << endl;
    }

    // parameterized constructor
    Student(string n, int r, float m) {
        name = n;
        rollNo = r;
        marks = m;
        cout << "Parameterized constructor called for: " << name << endl;
    }

    // constructor with only name (overloading)
    Student(string n) {
        name = n;
        rollNo = -1;
        marks = 0.0;
        cout << "Constructor with name only called!" << endl;
    }

    void display() {
        cout << "Name: " << name << ", Roll: " << rollNo << ", Marks: " << marks << endl;
    }
};

// using initializer list
class Box {
private:
    int length;
    int width;
    int height;

public:
    // initializer list style - more efficient
    Box(int l, int w, int h) : length(l), width(w), height(h) {
        cout << "Box created!" << endl;
    }

    int volume() {
        return length * width * height;
    }
};

int main() {

    cout << "--- Creating Student s1 (default) ---" << endl;
    Student s1;  // calls default constructor
    s1.display();

    cout << "\n--- Creating Student s2 (parameterized) ---" << endl;
    Student s2("Bhumika", 101, 89.5);  // calls parameterized
    s2.display();

    cout << "\n--- Creating Student s3 (name only) ---" << endl;
    Student s3("Riya");  // calls single param constructor
    s3.display();

    cout << "\n--- Creating Box ---" << endl;
    Box b(10, 5, 3);
    cout << "Volume of box: " << b.volume() << endl;

    return 0;
}
