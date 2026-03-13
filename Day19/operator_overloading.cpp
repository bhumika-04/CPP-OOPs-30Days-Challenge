// Day 19: Operator Overloading

#include <iostream>
#include <string>
using namespace std;

class Complex {
private:
    float real;
    float imag;

public:
    Complex() : real(0), imag(0) {}
    Complex(float r, float i) : real(r), imag(i) {}

    // overloading + operator (member function)
    Complex operator+(const Complex& c) {
        return Complex(real + c.real, imag + c.imag);
    }

    // overloading - operator
    Complex operator-(const Complex& c) {
        return Complex(real - c.real, imag - c.imag);
    }

    // overloading * operator
    Complex operator*(const Complex& c) {
        return Complex(real * c.real - imag * c.imag,
                       real * c.imag + imag * c.real);
    }

    // overloading == operator
    bool operator==(const Complex& c) {
        return (real == c.real && imag == c.imag);
    }

    // overloading << for cout - must be friend
    friend ostream& operator<<(ostream& os, const Complex& c) {
        if (c.imag >= 0)
            os << c.real << " + " << c.imag << "i";
        else
            os << c.real << " - " << (-c.imag) << "i";
        return os;
    }
};

// Another example: Vector2D
class Vector2D {
public:
    float x, y;

    Vector2D(float x = 0, float y = 0) : x(x), y(y) {}

    Vector2D operator+(const Vector2D& v) {
        return Vector2D(x + v.x, y + v.y);
    }

    Vector2D operator*(float scalar) {
        return Vector2D(x * scalar, y * scalar);
    }

    bool operator==(const Vector2D& v) {
        return (x == v.x && y == v.y);
    }

    // prefix ++ operator
    Vector2D operator++() {
        ++x;
        ++y;
        return *this;
    }

    friend ostream& operator<<(ostream& os, const Vector2D& v) {
        os << "(" << v.x << ", " << v.y << ")";
        return os;
    }
};

// Overloading for a simple Box class
class Box {
    float side;

public:
    Box(float s) : side(s) {}

    // overloading > operator
    bool operator>(const Box& b) {
        return side > b.side;
    }

    bool operator<(const Box& b) {
        return side < b.side;
    }

    friend ostream& operator<<(ostream& os, const Box& b) {
        os << "Box(side=" << b.side << ")";
        return os;
    }
};

int main() {

    cout << "=== Complex Number Operators ===" << endl;
    Complex c1(3, 4);
    Complex c2(1, -2);

    cout << "c1 = " << c1 << endl;
    cout << "c2 = " << c2 << endl;
    cout << "c1 + c2 = " << (c1 + c2) << endl;
    cout << "c1 - c2 = " << (c1 - c2) << endl;
    cout << "c1 * c2 = " << (c1 * c2) << endl;
    cout << "c1 == c2: " << (c1 == c2) << endl;
    cout << "c1 == c1: " << (c1 == c1) << endl;

    cout << "\n=== Vector2D Operators ===" << endl;
    Vector2D v1(3, 4);
    Vector2D v2(1, 2);

    cout << "v1 = " << v1 << endl;
    cout << "v2 = " << v2 << endl;
    cout << "v1 + v2 = " << (v1 + v2) << endl;
    cout << "v1 * 2 = " << (v1 * 2) << endl;

    ++v1;  // prefix increment
    cout << "After ++v1: " << v1 << endl;

    cout << "\n=== Box Comparison ===" << endl;
    Box b1(10);
    Box b2(5);
    cout << b1 << " > " << b2 << " ? " << (b1 > b2) << endl;
    cout << b1 << " < " << b2 << " ? " << (b1 < b2) << endl;

    return 0;
}
