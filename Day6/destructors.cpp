// Day 6: Destructors

#include <iostream>
#include <string>
using namespace std;

class Student {
public:
    string name;

    // constructor
    Student(string n) {
        name = n;
        cout << "Constructor: " << name << " is created!" << endl;
    }

    // destructor
    ~Student() {
        cout << "Destructor: " << name << " is destroyed!" << endl;
    }

    void display() {
        cout << "Hello, I am " << name << endl;
    }
};

// class with dynamic memory - destructor is very important here
class DynamicArray {
private:
    int *arr;
    int size;

public:
    DynamicArray(int s) {
        size = s;
        arr = new int[size];  // allocating memory on heap
        cout << "Array of size " << size << " created!" << endl;

        // initializing with some values
        for (int i = 0; i < size; i++) {
            arr[i] = i * 10;
        }
    }

    void display() {
        cout << "Array: ";
        for (int i = 0; i < size; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }

    // destructor - MUST delete the allocated memory
    ~DynamicArray() {
        delete[] arr;  // freeing heap memory
        cout << "DynamicArray destroyed, memory freed!" << endl;
    }
};

void testScope() {
    cout << "\n--- Inside function ---" << endl;
    Student temp("TempStudent");
    temp.display();
    cout << "--- Leaving function ---" << endl;
    // destructor called here when temp goes out of scope
}

int main() {

    cout << "=== Order of Creation & Destruction ===" << endl;
    Student s1("Bhumika");
    Student s2("Riya");
    Student s3("Ankit");

    s1.display();
    s2.display();

    testScope();  // temp object created and destroyed inside

    cout << "\n=== Dynamic Array ===" << endl;
    DynamicArray da(5);
    da.display();

    cout << "\n--- End of main ---" << endl;
    // s3, s2, s1 destroyed in reverse order here

    return 0;
}
