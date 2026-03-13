// Day 8: Static Members & Methods

#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name;
    int rollNo;
    static int count;  // static - shared by all objects, only declared here

public:
    Student(string name, int rollNo) {
        this->name = name;
        this->rollNo = rollNo;
        count++;  // every time an object is created, count goes up
        cout << name << " created! Total students: " << count << endl;
    }

    ~Student() {
        count--;  // every time destroyed, count goes down
        cout << name << " destroyed! Total students: " << count << endl;
    }

    // static function - can only access static members
    static int getCount() {
        // cout << name;  // ERROR! can't access non-static member
        return count;
    }

    void display() {
        cout << "Name: " << name << ", Roll: " << rollNo << endl;
    }
};

// defining static member OUTSIDE class - this is required!
int Student::count = 0;

class MathHelper {
public:
    static float PI;  // static constant

    static float circleArea(float r) {
        return PI * r * r;
    }

    static float circleCircumference(float r) {
        return 2 * PI * r;
    }
};

float MathHelper::PI = 3.14159;  // defining outside

int main() {

    cout << "Students before creating any: " << Student::getCount() << endl;

    cout << "\n--- Creating students ---" << endl;
    Student s1("Bhumika", 101);
    Student s2("Riya", 102);
    Student s3("Ankit", 103);

    cout << "\nTotal students right now: " << Student::getCount() << endl;

    // can also access via object (but class name is better)
    cout << "Via s1: " << s1.getCount() << endl;

    cout << "\n--- Scope test ---" << endl;
    {
        Student s4("Temp", 104);  // created inside block
        cout << "Inside block: " << Student::getCount() << endl;
    }  // s4 destroyed here
    cout << "After block: " << Student::getCount() << endl;

    cout << "\n--- MathHelper static functions ---" << endl;
    cout << "Area of circle (r=5): " << MathHelper::circleArea(5) << endl;
    cout << "Circumference (r=5): " << MathHelper::circleCircumference(5) << endl;

    return 0;
}
