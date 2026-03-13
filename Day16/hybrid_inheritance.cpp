// Day 16: Hybrid Inheritance

#include <iostream>
#include <string>
using namespace std;

// Hybrid = Hierarchical + Multiple combined

// Base class (top of hierarchy)
class Person {
protected:
    string name;
    int age;

public:
    Person() {}
    Person(string n, int a) : name(n), age(a) {}

    void introduce() {
        cout << "I am " << name << ", age " << age << endl;
    }

    string getName() { return name; }
};

// Child 1 of Person (hierarchical)
class Student : virtual public Person {  // virtual to avoid diamond problem
private:
    int rollNo;
    float cgpa;

public:
    Student() {}
    Student(string n, int a, int r, float c) : Person(n, a), rollNo(r), cgpa(c) {}

    void study() {
        cout << name << " is studying." << endl;
    }

    void showStudentInfo() {
        cout << "Roll No: " << rollNo << ", CGPA: " << cgpa << endl;
    }
};

// Child 2 of Person (hierarchical)
class Employee : virtual public Person {  // virtual to avoid diamond problem
private:
    int empId;
    float salary;

public:
    Employee() {}
    Employee(string n, int a, int id, float s) : Person(n, a), empId(id), salary(s) {}

    void work() {
        cout << name << " is working." << endl;
    }

    void showEmployeeInfo() {
        cout << "Emp ID: " << empId << ", Salary: " << salary << endl;
    }
};

// TeachingAssistant inherits from BOTH Student and Employee (multiple inheritance)
// And both Student and Employee inherit from Person (hierarchical)
// So this is HYBRID inheritance
class TeachingAssistant : public Student, public Employee {
private:
    string subject;

public:
    TeachingAssistant(string n, int a, int r, float cgpa, int id, float sal, string sub)
        : Person(n, a), Student(n, a, r, cgpa), Employee(n, a, id, sal) {
        subject = sub;
    }

    void teach() {
        cout << name << " is teaching " << subject << endl;
    }

    void showAllInfo() {
        introduce();       // from Person - ONE copy due to virtual inheritance
        showStudentInfo(); // from Student
        showEmployeeInfo(); // from Employee
        cout << "Subject: " << subject << endl;
    }
};

// Another simpler hybrid example
class Shape {
public:
    string color;
    Shape(string c) : color(c) {}
    void showColor() { cout << "Color: " << color << endl; }
};

class TwoDShape : public Shape {
protected:
    float area;
public:
    TwoDShape(string c) : Shape(c), area(0) {}
    virtual float calcArea() = 0;  // we'll learn about pure virtual on day 22
};

class ThreeDShape : public Shape {
protected:
    float volume;
public:
    ThreeDShape(string c) : Shape(c), volume(0) {}
};

class Square : public TwoDShape {
    float side;
public:
    Square(float s, string c) : TwoDShape(c), side(s) {}
    float calcArea() {
        area = side * side;
        return area;
    }
};

int main() {

    cout << "=== Hybrid Inheritance: Teaching Assistant ===" << endl;
    TeachingAssistant ta("Bhumika", 22, 101, 8.5, 2001, 15000, "Data Structures");
    ta.showAllInfo();
    ta.study();   // from Student
    ta.work();    // from Employee
    ta.teach();   // own

    cout << "\n=== Shape Hierarchy ===" << endl;
    Square sq(5.0, "Red");
    sq.showColor();
    cout << "Area of square: " << sq.calcArea() << endl;

    return 0;
}
