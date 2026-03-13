// Day 7: this pointer

#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name;
    int rollNo;
    float marks;

public:
    // using this to resolve naming conflict
    Student(string name, int rollNo, float marks) {
        this->name = name;      // this->name = member, name = parameter
        this->rollNo = rollNo;
        this->marks = marks;
    }

    // method chaining - returns reference to current object
    Student& setName(string name) {
        this->name = name;
        return *this;  // return the current object itself
    }

    Student& setRollNo(int rollNo) {
        this->rollNo = rollNo;
        return *this;
    }

    Student& setMarks(float marks) {
        this->marks = marks;
        return *this;
    }

    void display() {
        cout << "Name: " << name << ", Roll: " << rollNo << ", Marks: " << marks << endl;
    }

    // comparing two students using this
    bool isSameAs(Student &other) {
        if (this == &other) {  // comparing addresses
            return true;
        }
        return false;
    }

    // showing address of this
    void showAddress() {
        cout << "Address of this object: " << this << endl;
    }
};

int main() {

    // normal usage with constructor
    Student s1("Bhumika", 101, 89.5);
    s1.display();

    cout << "\n--- Method Chaining ---" << endl;
    Student s2("Temp", 0, 0);
    // chain multiple calls in one line - very clean!
    s2.setName("Riya").setRollNo(102).setMarks(91.0);
    s2.display();

    cout << "\n--- this pointer address ---" << endl;
    s1.showAddress();
    s2.showAddress();

    cout << "\n--- Comparing objects ---" << endl;
    Student s3 = s1;  // copy of s1
    cout << "s1 same as s1? " << s1.isSameAs(s1) << endl;  // 1 (true)
    cout << "s1 same as s2? " << s1.isSameAs(s2) << endl;  // 0 (false)
    cout << "s1 same as s3? " << s1.isSameAs(s3) << endl;  // 0 (different objects even if same data)

    return 0;
}
