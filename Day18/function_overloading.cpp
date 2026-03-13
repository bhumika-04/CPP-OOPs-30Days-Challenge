// Day 18: Compile-time Polymorphism - Function Overloading

#include <iostream>
#include <string>
using namespace std;

// Calculator class with overloaded functions
class Calculator {
public:
    // overloading add() with different types
    int add(int a, int b) {
        cout << "int + int: ";
        return a + b;
    }

    float add(float a, float b) {
        cout << "float + float: ";
        return a + b;
    }

    double add(double a, double b) {
        cout << "double + double: ";
        return a + b;
    }

    // overloading with different number of params
    int add(int a, int b, int c) {
        cout << "int + int + int: ";
        return a + b + c;
    }

    // multiply overloaded
    int multiply(int a, int b) { return a * b; }
    float multiply(float a, float b) { return a * b; }
};

// Print function overloaded
void printInfo(int x) {
    cout << "Integer: " << x << endl;
}

void printInfo(float x) {
    cout << "Float: " << x << endl;
}

void printInfo(string s) {
    cout << "String: " << s << endl;
}

void printInfo(int x, string label) {
    cout << label << ": " << x << endl;
}

// Area calculation - overloaded
float area(float r) {
    // circle
    return 3.14159 * r * r;
}

float area(float l, float w) {
    // rectangle
    return l * w;
}

float area(float b, float h, bool isTriangle) {
    // triangle (using bool to distinguish from rectangle)
    return 0.5 * b * h;
}

// Default arguments example
void greet(string name, string msg = "Hello", string punctuation = "!") {
    cout << msg << " " << name << punctuation << endl;
}

int main() {

    cout << "=== Calculator Overloading ===" << endl;
    Calculator calc;
    cout << calc.add(3, 4) << endl;          // int version
    cout << calc.add(3.5f, 4.5f) << endl;    // float version
    cout << calc.add(1.1, 2.2) << endl;      // double version
    cout << calc.add(1, 2, 3) << endl;       // 3-param version

    cout << "\n=== Print Function Overloading ===" << endl;
    printInfo(42);
    printInfo(3.14f);
    printInfo("Bhumika");
    printInfo(101, "Roll No");

    cout << "\n=== Area Function Overloading ===" << endl;
    cout << "Circle area (r=5): " << area(5.0f) << endl;
    cout << "Rectangle area (4x6): " << area(4.0f, 6.0f) << endl;
    cout << "Triangle area (3,8): " << area(3.0f, 8.0f, true) << endl;

    cout << "\n=== Default Arguments ===" << endl;
    greet("Bhumika");                     // uses all defaults
    greet("Riya", "Hi");                  // custom msg, default punctuation
    greet("Ankit", "Good Morning", ".");  // all custom

    return 0;
}
