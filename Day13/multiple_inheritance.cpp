// Day 13: Multiple Inheritance

#include <iostream>
#include <string>
using namespace std;

class Father {
public:
    string fatherName;

    Father() {}
    Father(string fn) : fatherName(fn) {}

    void occupation() {
        cout << fatherName << " is an Engineer." << endl;
    }

    void drivesCar() {
        cout << fatherName << " drives a car." << endl;
    }
};

class Mother {
public:
    string motherName;

    Mother() {}
    Mother(string mn) : motherName(mn) {}

    void cooking() {
        cout << motherName << " cooks great food!" << endl;
    }

    void singing() {
        cout << motherName << " loves singing." << endl;
    }
};

// Child inherits from BOTH Father and Mother
class Child : public Father, public Mother {
public:
    string childName;

    Child(string cn, string fn, string mn) : Father(fn), Mother(mn) {
        childName = cn;
    }

    void play() {
        cout << childName << " is playing!" << endl;
    }

    void showFamily() {
        cout << "Child: " << childName << endl;
        cout << "Father: " << fatherName << endl;
        cout << "Mother: " << motherName << endl;
    }
};

// Ambiguity example
class ClassA {
public:
    void display() {
        cout << "Display from ClassA" << endl;
    }
};

class ClassB {
public:
    void display() {
        cout << "Display from ClassB" << endl;
    }
};

class ClassC : public ClassA, public ClassB {
public:
    void showBoth() {
        ClassA::display();  // resolving ambiguity with scope resolution
        ClassB::display();
    }
};

// Diamond problem & virtual inheritance
class Grandparent {
public:
    int property;

    Grandparent() : property(1000) {
        cout << "Grandparent constructor" << endl;
    }

    void showProperty() {
        cout << "Property: " << property << endl;
    }
};

// using virtual to solve diamond problem
class Parent1 : virtual public Grandparent {
public:
    void workA() { cout << "Parent1 works" << endl; }
};

class Parent2 : virtual public Grandparent {
public:
    void workB() { cout << "Parent2 works" << endl; }
};

// with virtual inheritance, only ONE copy of Grandparent
class GrandChild : public Parent1, public Parent2 {
public:
    void show() {
        showProperty();  // no ambiguity because of virtual!
    }
};

int main() {

    cout << "=== Multiple Inheritance ===" << endl;
    Child c("Riya", "Ramesh", "Sunita");
    c.showFamily();
    c.occupation();  // from Father
    c.cooking();     // from Mother
    c.play();        // own

    cout << "\n=== Ambiguity Resolution ===" << endl;
    ClassC obj;
    obj.showBoth();
    // obj.display();  // this would give ERROR - ambiguous!
    obj.ClassA::display();  // need to specify which one

    cout << "\n=== Diamond Problem with Virtual Inheritance ===" << endl;
    GrandChild gc;
    gc.workA();   // from Parent1
    gc.workB();   // from Parent2
    gc.show();    // accesses Grandparent - only one copy exists

    return 0;
}
