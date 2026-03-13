// Day 28: Object as Function Argument & Return Type

#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name;
    int rollNo;
    float marks;

public:
    Student() : rollNo(0), marks(0) {}

    Student(string n, int r, float m) : name(n), rollNo(r), marks(m) {
        cout << "Constructor: " << name << endl;
    }

    Student(const Student &s) {
        name = s.name;
        rollNo = s.rollNo;
        marks = s.marks;
        cout << "Copy constructor: " << name << endl;
    }

    void display() const {
        cout << "Name: " << name << ", Roll: " << rollNo << ", Marks: " << marks << endl;
    }

    void setMarks(float m) { marks = m; }
    float getMarks() const { return marks; }
    string getName() const { return name; }
    int getRollNo() const { return rollNo; }
};

// 1. Pass by VALUE - copy is made
void printByValue(Student s) {
    cout << "In printByValue (copy): ";
    s.display();
    s.setMarks(0);  // this change won't affect original!
}

// 2. Pass by REFERENCE - no copy, can modify
void addBonus(Student &s, float bonus) {
    float newMarks = s.getMarks() + bonus;
    s.setMarks(newMarks);
    cout << "Bonus added! New marks: " << s.getMarks() << endl;
}

// 3. Pass by CONST REFERENCE - no copy, cannot modify (safe read-only)
void printDetails(const Student &s) {
    cout << "Details: ";
    s.display();
    // s.setMarks(100);  // ERROR! const reference
}

// 4. Returning an object
Student createStudent(string name, int roll, float marks) {
    Student s(name, roll, marks);
    return s;  // returning by value (copy)
}

// 5. Function that takes two objects and returns one
Student getBetterStudent(const Student &s1, const Student &s2) {
    if (s1.getMarks() > s2.getMarks()) {
        return s1;
    } else {
        return s2;
    }
}

// 6. Adding two students' marks and returning new object
Student combineStudents(const Student &s1, const Student &s2) {
    float avgMarks = (s1.getMarks() + s2.getMarks()) / 2;
    return Student("Combined", 0, avgMarks);
}

// storing objects in a class and returning by reference
class Classroom {
private:
    Student students[5];
    int count;

public:
    Classroom() : count(0) {}

    void addStudent(const Student &s) {
        if (count < 5) {
            students[count++] = s;
        }
    }

    // returning by reference - efficient, and valid (students[] member lives as long as Classroom does)
    Student& getStudent(int index) {
        return students[index];
    }

    int getCount() { return count; }
};

int main() {

    cout << "=== Pass by Value ===" << endl;
    Student s1("Bhumika", 101, 89.5);
    cout << "Before: "; s1.display();
    printByValue(s1);  // copy constructor called!
    cout << "After: "; s1.display();  // still 89.5 - original unchanged

    cout << "\n=== Pass by Reference ===" << endl;
    Student s2("Ankit", 102, 70.0);
    cout << "Before: "; s2.display();
    addBonus(s2, 5.0);  // modifies s2 directly
    cout << "After: "; s2.display();  // marks changed!

    cout << "\n=== Pass by Const Reference ===" << endl;
    printDetails(s1);  // safe, efficient
    printDetails(s2);

    cout << "\n=== Returning Object ===" << endl;
    Student s3 = createStudent("Riya", 103, 92.0);
    s3.display();

    cout << "\n=== Better Student ===" << endl;
    Student better = getBetterStudent(s1, s3);
    cout << "Better student: ";
    better.display();

    cout << "\n=== Classroom - Return by Reference ===" << endl;
    Classroom c;
    c.addStudent(s1);
    c.addStudent(s2);
    c.addStudent(s3);

    Student &ref = c.getStudent(0);  // reference to s1 inside classroom
    cout << "Student 0: "; ref.display();
    ref.setMarks(99);  // modifies the actual student in classroom!
    cout << "After modifying via reference: "; c.getStudent(0).display();

    return 0;
}
