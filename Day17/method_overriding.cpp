// Day 17: Method Overriding

#include <iostream>
#include <string>
using namespace std;

class Animal {
public:
    string name;

    Animal(string n) : name(n) {}

    // base version - generic
    void sound() {
        cout << name << " makes some sound." << endl;
    }

    void eat() {
        cout << name << " eats food." << endl;
    }
};

// Dog overrides sound()
class Dog : public Animal {
public:
    Dog(string n) : Animal(n) {}

    void sound() {  // overriding parent's sound()
        cout << name << " says: Woof Woof!" << endl;
    }
};

// Cat overrides sound()
class Cat : public Animal {
public:
    Cat(string n) : Animal(n) {}

    void sound() {  // overriding parent's sound()
        cout << name << " says: Meow Meow!" << endl;
    }
};

// Cow overrides both sound and eat
class Cow : public Animal {
public:
    Cow(string n) : Animal(n) {}

    void sound() {
        cout << name << " says: Moo!" << endl;
    }

    void eat() {
        // calling parent's eat first, then adding own behavior
        Animal::eat();  // calling parent version
        cout << name << " specifically eats grass." << endl;
    }
};

// Example with calculation
class Shape {
public:
    virtual float area() {
        cout << "Shape area - no implementation" << endl;
        return 0;
    }

    void describe() {
        cout << "This is a shape with area: " << area() << endl;
    }
};

class Circle : public Shape {
    float radius;
public:
    Circle(float r) : radius(r) {}

    float area() {  // overriding
        return 3.14159 * radius * radius;
    }
};

class Rectangle : public Shape {
    float length, width;
public:
    Rectangle(float l, float w) : length(l), width(w) {}

    float area() {  // overriding
        return length * width;
    }
};

class Triangle : public Shape {
    float base, height;
public:
    Triangle(float b, float h) : base(b), height(h) {}

    float area() {  // overriding
        return 0.5 * base * height;
    }
};

int main() {

    cout << "=== Method Overriding ===" << endl;
    Dog d("Bruno");
    Cat c("Kitty");
    Cow cow("Gau");

    d.sound();    // Dog's version
    c.sound();    // Cat's version
    cow.sound();  // Cow's version

    cout << "\n--- Calling parent version explicitly ---" << endl;
    d.Animal::sound();   // parent version using scope resolution
    cow.eat();           // calls parent eat + own

    cout << "\n=== Shape Area Override ===" << endl;
    Circle circle(5);
    Rectangle rect(4, 6);
    Triangle tri(3, 8);

    cout << "Circle area: " << circle.area() << endl;
    cout << "Rectangle area: " << rect.area() << endl;
    cout << "Triangle area: " << tri.area() << endl;

    cout << "\n--- describe() uses overridden area() ---" << endl;
    circle.describe();
    rect.describe();

    return 0;
}
