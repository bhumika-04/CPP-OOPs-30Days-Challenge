// Day 24: Function Templates

#include <iostream>
#include <string>
using namespace std;

// basic function template
template <typename T>
T add(T a, T b) {
    return a + b;
}

// template with two different type parameters
template <typename T, typename U>
void displayPair(T a, U b) {
    cout << "(" << a << ", " << b << ")" << endl;
}

// template for max of two values
template <typename T>
T myMax(T a, T b) {
    return (a > b) ? a : b;
}

// template for swap
template <typename T>
void mySwap(T &a, T &b) {
    T temp = a;
    a = b;
    b = temp;
}

// template for printing array
template <typename T>
void printArray(T arr[], int size) {
    cout << "[ ";
    for (int i = 0; i < size; i++) {
        cout << arr[i];
        if (i < size - 1) cout << ", ";
    }
    cout << " ]" << endl;
}

// template for finding minimum in array
template <typename T>
T findMin(T arr[], int size) {
    T minVal = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] < minVal) {
            minVal = arr[i];
        }
    }
    return minVal;
}

// template specialization - special behavior for string
template <typename T>
void show(T value) {
    cout << "Value: " << value << endl;
}

// specialized for string - different behavior
template <>
void show<string>(string value) {
    cout << "String: \"" << value << "\" (length: " << value.length() << ")" << endl;
}

// template with non-type parameter
template <typename T, int SIZE>
void fillArray(T arr[], T value) {
    for (int i = 0; i < SIZE; i++) {
        arr[i] = value;
    }
}

int main() {

    cout << "=== Basic Template ===" << endl;
    cout << "add(3, 4) = " << add(3, 4) << endl;
    cout << "add(3.5, 2.1) = " << add(3.5, 2.1) << endl;
    cout << "add(1.5f, 2.5f) = " << add(1.5f, 2.5f) << endl;
    // cout << add("Hello", " World") << endl;  // works for string too with + operator

    cout << "\n=== Max Template ===" << endl;
    cout << "max(10, 20) = " << myMax(10, 20) << endl;
    cout << "max(3.14, 2.71) = " << myMax(3.14, 2.71) << endl;
    cout << "max('a', 'z') = " << myMax('a', 'z') << endl;

    cout << "\n=== Swap Template ===" << endl;
    int a = 10, b = 20;
    cout << "Before: a=" << a << " b=" << b << endl;
    mySwap(a, b);
    cout << "After: a=" << a << " b=" << b << endl;

    string s1 = "Hello", s2 = "World";
    mySwap(s1, s2);
    cout << "After string swap: " << s1 << " " << s2 << endl;

    cout << "\n=== Array Templates ===" << endl;
    int intArr[] = {5, 2, 8, 1, 9, 3};
    float floatArr[] = {1.5, 3.2, 0.8, 4.1};

    printArray(intArr, 6);
    printArray(floatArr, 4);

    cout << "Min of intArr: " << findMin(intArr, 6) << endl;
    cout << "Min of floatArr: " << findMin(floatArr, 4) << endl;

    cout << "\n=== Display Pair (two types) ===" << endl;
    displayPair(1, "hello");
    displayPair(3.14, 42);
    displayPair("name", "Bhumika");

    cout << "\n=== Template Specialization ===" << endl;
    show(42);           // general template
    show(3.14);         // general template
    show(string("C++")); // specialized version for string

    return 0;
}
