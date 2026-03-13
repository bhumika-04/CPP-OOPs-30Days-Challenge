// Day 27: Array of Objects

#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name;
    int rollNo;
    float marks;

public:
    // default constructor - needed when making an array without values
    Student() {
        name = "Unknown";
        rollNo = 0;
        marks = 0.0;
    }

    Student(string n, int r, float m) {
        name = n;
        rollNo = r;
        marks = m;
    }

    // setters
    void setData(string n, int r, float m) {
        name = n;
        rollNo = r;
        marks = m;
    }

    void display() {
        cout << "Name: " << name << ", Roll: " << rollNo << ", Marks: " << marks << endl;
    }

    float getMarks() { return marks; }
    string getName() { return name; }
    int getRollNo() { return rollNo; }

    void checkResult() {
        if (marks >= 40) {
            cout << name << ": PASS" << endl;
        } else {
            cout << name << ": FAIL" << endl;
        }
    }
};

class Employee {
private:
    string name;
    int id;
    float salary;

public:
    Employee() : id(0), salary(0) {}

    Employee(string n, int i, float s) : name(n), id(i), salary(s) {}

    void display() {
        cout << "ID: " << id << " | Name: " << name << " | Salary: " << salary << endl;
    }

    float getSalary() { return salary; }
    string getName() { return name; }
};

int main() {

    cout << "=== Array of Student Objects ===" << endl;

    // creating array and setting data one by one
    Student class1[5];
    class1[0].setData("Bhumika", 101, 89.5);
    class1[1].setData("Riya", 102, 91.0);
    class1[2].setData("Ankit", 103, 35.0);
    class1[3].setData("Priya", 104, 78.5);
    class1[4].setData("Rahul", 105, 55.0);

    cout << "\n--- All Students ---" << endl;
    for (int i = 0; i < 5; i++) {
        class1[i].display();
    }

    cout << "\n--- Result ---" << endl;
    for (int i = 0; i < 5; i++) {
        class1[i].checkResult();
    }

    // finding highest marks
    cout << "\n--- Highest Marks ---" << endl;
    float maxMarks = class1[0].getMarks();
    int topperIndex = 0;
    for (int i = 1; i < 5; i++) {
        if (class1[i].getMarks() > maxMarks) {
            maxMarks = class1[i].getMarks();
            topperIndex = i;
        }
    }
    cout << "Topper: " << class1[topperIndex].getName()
         << " with " << maxMarks << " marks!" << endl;

    cout << "\n=== Initialized at declaration ===" << endl;
    // creating with values directly
    Student topStudents[] = {
        Student("Alice", 201, 95.0),
        Student("Bob", 202, 93.5),
        Student("Carol", 203, 97.0)
    };

    for (int i = 0; i < 3; i++) {
        topStudents[i].display();
    }

    cout << "\n=== Array of Employee Objects ===" << endl;
    Employee team[4] = {
        Employee("Ramesh", 1001, 50000),
        Employee("Suresh", 1002, 45000),
        Employee("Mahesh", 1003, 60000),
        Employee("Dinesh", 1004, 40000)
    };

    for (int i = 0; i < 4; i++) {
        team[i].display();
    }

    // calculate average salary
    float totalSalary = 0;
    for (int i = 0; i < 4; i++) {
        totalSalary += team[i].getSalary();
    }
    cout << "\nAverage salary: " << totalSalary / 4 << endl;

    return 0;
}
