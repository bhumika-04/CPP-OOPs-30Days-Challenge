// Day 9: Friend Functions & Classes

#include <iostream>
#include <string>
using namespace std;

class Rectangle {
private:
    float length;
    float width;

public:
    Rectangle(float l, float w) : length(l), width(w) {}

    // declaring friend function - it can access private members
    friend float calcArea(Rectangle r);
    friend void displayInfo(Rectangle r);
};

// friend function - defined outside, but accesses private members directly
float calcArea(Rectangle r) {
    return r.length * r.width;  // accessing private members!
}

void displayInfo(Rectangle r) {
    cout << "Length: " << r.length << ", Width: " << r.width << endl;
}


// friend function with two different class objects
class ClassB;  // forward declaration needed

class ClassA {
private:
    int valueA;

public:
    ClassA(int v) : valueA(v) {}

    // friend function that takes both classes
    friend int sumValues(ClassA a, ClassB b);
};

class ClassB {
private:
    int valueB;

public:
    ClassB(int v) : valueB(v) {}

    friend int sumValues(ClassA a, ClassB b);
};

// this function can access private members of BOTH classes
int sumValues(ClassA a, ClassB b) {
    return a.valueA + b.valueB;
}


// friend class example
class Engine {
private:
    int horsepower;
    string type;

public:
    Engine(int hp, string t) : horsepower(hp), type(t) {}

    // Car class is a friend - all Car methods can access Engine's private stuff
    friend class Car;
};

class Car {
public:
    string brand;
    Engine engine;

    Car(string b, int hp, string t) : brand(b), engine(hp, t) {}

    void showFullDetails() {
        // accessing Engine's private members because Car is a friend
        cout << "Car: " << brand << endl;
        cout << "Engine: " << engine.type << ", HP: " << engine.horsepower << endl;
    }
};

int main() {

    cout << "--- Friend Function ---" << endl;
    Rectangle r(10.5, 5.0);
    displayInfo(r);
    cout << "Area: " << calcArea(r) << endl;

    cout << "\n--- Friend with two classes ---" << endl;
    ClassA a(15);
    ClassB b(25);
    cout << "Sum of both private values: " << sumValues(a, b) << endl;

    cout << "\n--- Friend Class ---" << endl;
    Car myCar("Honda", 150, "Petrol");
    myCar.showFullDetails();

    return 0;
}
