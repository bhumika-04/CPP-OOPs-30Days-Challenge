// Day 1: Intro to C++ & difference from C

#include <iostream>
#include <string>
using namespace std;

// function overloading - same name, different params (not possible in C!)
int add(int a, int b) {
    return a + b;
}

float add(float a, float b) {
    return a + b;
}

int main() {

    // basic output using cout
    cout << "Welcome to C++!" << endl;

    // string type - much easier than char arrays in C
    string name = "Bhumika";
    cout << "My name is: " << name << "\n";

    // taking input
    int age;
    cout << "Enter your age: ";
    cin >> age;
    cout << "You are " << age << " years old" << endl;

    // bool data type
    bool isLearning = true;
    cout << "Currently learning C++: " << isLearning << "\n";  // prints 1 for true

    // references
    int x = 5;
    int &ref = x;  // ref is an alias for x
    cout << "x = " << x << ", ref = " << ref << endl;
    ref = 100;
    cout << "After changing ref, x = " << x << endl;  // x also changes!

    // function overloading
    cout << "add(3, 4) = " << add(3, 4) << endl;
    cout << "add(1.5f, 2.5f) = " << add(1.5f, 2.5f) << endl;

    return 0;
}
