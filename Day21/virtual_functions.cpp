// Day 21: Virtual Functions

#include <iostream>
#include <string>
using namespace std;

// Demonstrating virtual destructor importance
class Base {
public:
    string name;

    Base(string n) : name(n) {
        cout << "Base constructor: " << name << endl;
    }

    virtual void display() {
        cout << "Base display: " << name << endl;
    }

    virtual void info() {
        cout << "I am Base class" << endl;
    }

    // virtual destructor - MUST have this!
    virtual ~Base() {
        cout << "Base destructor: " << name << endl;
    }
};

class Derived : public Base {
private:
    int *data;  // dynamically allocated - needs proper cleanup

public:
    Derived(string n) : Base(n) {
        data = new int(42);  // allocating memory
        cout << "Derived constructor: " << name << endl;
    }

    void display() override {  // override is good practice
        cout << "Derived display: " << name << endl;
    }

    void info() override {
        cout << "I am Derived class, data = " << *data << endl;
    }

    ~Derived() {
        delete data;  // cleaning up
        cout << "Derived destructor: " << name << " (memory freed!)" << endl;
    }
};

// Using final keyword
class Animal {
public:
    virtual void sound() {
        cout << "Animal sound" << endl;
    }
    virtual ~Animal() {}
};

class Dog : public Animal {
public:
    void sound() override final {  // no class can override this anymore
        cout << "Dog says: Woof!" << endl;
    }
};

// Can't override sound() in Puppy now - would cause compile error
// class Puppy : public Dog {
//     void sound() override { ... }  // ERROR: overriding final function
// };

// Demonstrating vTable behavior
class Shape {
public:
    virtual float area() {
        return 0;
    }

    virtual void draw() {
        cout << "Drawing a generic shape" << endl;
    }

    virtual ~Shape() {}
};

class Circle : public Shape {
    float r;
public:
    Circle(float radius) : r(radius) {}

    float area() override {
        return 3.14159 * r * r;
    }

    void draw() override {
        cout << "Drawing a circle with radius " << r << endl;
    }
};

class Rect : public Shape {
    float l, w;
public:
    Rect(float length, float width) : l(length), w(width) {}

    float area() override {
        return l * w;
    }

    void draw() override {
        cout << "Drawing rectangle " << l << " x " << w << endl;
    }
};

int main() {

    cout << "=== Virtual Destructor Importance ===" << endl;
    Base *ptr = new Derived("TestObj");
    ptr->display();
    ptr->info();
    delete ptr;  // because Base destructor is virtual, Derived's runs first!

    cout << "\n=== override keyword ===" << endl;
    Derived d("DirectObj");
    d.display();  // Derived's version
    d.info();

    cout << "\n=== vTable in action ===" << endl;
    Shape *shapes[3];
    shapes[0] = new Circle(5);
    shapes[1] = new Rect(4, 6);
    shapes[2] = new Circle(3);

    for (int i = 0; i < 3; i++) {
        shapes[i]->draw();
        cout << "Area: " << shapes[i]->area() << endl;
    }

    for (int i = 0; i < 3; i++) {
        delete shapes[i];
    }

    return 0;
}
