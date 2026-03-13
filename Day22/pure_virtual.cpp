// Day 22: Pure Virtual Functions & Abstract Classes

#include <iostream>
#include <string>
using namespace std;

// Abstract class - has pure virtual functions
class Shape {
protected:
    string color;

public:
    Shape(string c = "White") : color(c) {}

    // pure virtual - MUST be implemented by derived classes
    virtual float area() = 0;
    virtual float perimeter() = 0;
    virtual void draw() = 0;

    // regular virtual - has default, can be overridden
    virtual void showColor() {
        cout << "Color: " << color << endl;
    }

    // regular function - not virtual
    void describe() {
        cout << "Shape with area = " << area() << " and perimeter = " << perimeter() << endl;
    }

    virtual ~Shape() {}
};

// Concrete class - implements ALL pure virtual functions
class Circle : public Shape {
    float radius;

public:
    Circle(float r, string c = "Red") : Shape(c), radius(r) {}

    float area() override {
        return 3.14159 * radius * radius;
    }

    float perimeter() override {
        return 2 * 3.14159 * radius;
    }

    void draw() override {
        cout << "Drawing a " << color << " circle with radius " << radius << endl;
    }
};

// Another concrete class
class Rectangle : public Shape {
    float length, width;

public:
    Rectangle(float l, float w, string c = "Blue") : Shape(c), length(l), width(w) {}

    float area() override {
        return length * width;
    }

    float perimeter() override {
        return 2 * (length + width);
    }

    void draw() override {
        cout << "Drawing a " << color << " rectangle " << length << "x" << width << endl;
    }
};

class Triangle : public Shape {
    float a, b, c;

public:
    Triangle(float x, float y, float z, string col = "Green") : Shape(col), a(x), b(y), c(z) {}

    float area() override {
        // Heron's formula
        float s = (a + b + c) / 2;
        return sqrt(s * (s-a) * (s-b) * (s-c));
    }

    float perimeter() override {
        return a + b + c;
    }

    void draw() override {
        cout << "Drawing a " << color << " triangle with sides " << a << ", " << b << ", " << c << endl;
    }
};

// Abstract with partial implementation
class Animal {
public:
    string name;

    Animal(string n) : name(n) {}

    virtual void sound() = 0;    // must implement
    virtual void move() = 0;     // must implement

    // non-pure virtual
    virtual void eat() {
        cout << name << " is eating." << endl;
    }

    virtual ~Animal() {}
};

class Dog : public Animal {
public:
    Dog(string n) : Animal(n) {}
    void sound() override { cout << name << ": Woof!" << endl; }
    void move() override { cout << name << " runs on 4 legs." << endl; }
};

int main() {

    // Shape s;  // ERROR! Cannot create abstract class object

    cout << "=== Abstract Shape Classes ===" << endl;
    Circle c(5, "Red");
    Rectangle r(4, 6, "Blue");
    Triangle t(3, 4, 5, "Green");

    c.draw();
    c.showColor();
    c.describe();

    cout << "\n";

    r.draw();
    r.describe();

    cout << "\n";

    t.draw();
    t.describe();

    cout << "\n=== Polymorphism with abstract class ===" << endl;
    Shape *shapes[] = { new Circle(7), new Rectangle(3, 5), new Triangle(5, 5, 8) };

    for (int i = 0; i < 3; i++) {
        shapes[i]->draw();
        cout << "Area: " << shapes[i]->area() << endl;
        cout << "\n";
    }

    for (int i = 0; i < 3; i++) delete shapes[i];

    cout << "=== Animal Abstract Class ===" << endl;
    Dog d("Bruno");
    d.sound();
    d.move();
    d.eat();  // inherited non-pure virtual

    return 0;
}
