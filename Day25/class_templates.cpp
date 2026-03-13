// Day 25: Class Templates

#include <iostream>
#include <string>
using namespace std;

// Simple container template
template <typename T>
class Box {
private:
    T value;

public:
    Box() {}
    Box(T v) : value(v) {}

    void setValue(T v) { value = v; }
    T getValue() { return value; }

    void display() {
        cout << "Box contains: " << value << endl;
    }
};

// Stack implementation using class template
template <typename T>
class Stack {
private:
    T arr[100];
    int top;

public:
    Stack() : top(-1) {}

    void push(T val) {
        if (top >= 99) {
            cout << "Stack overflow!" << endl;
            return;
        }
        arr[++top] = val;
        cout << "Pushed: " << val << endl;
    }

    T pop() {
        if (top < 0) {
            cout << "Stack underflow!" << endl;
            return T();  // return default value
        }
        return arr[top--];
    }

    T peek() {
        if (top < 0) {
            cout << "Stack empty!" << endl;
            return T();
        }
        return arr[top];
    }

    bool isEmpty() {
        return top == -1;
    }

    int size() {
        return top + 1;
    }
};

// Pair template - two different types
template <typename T1, typename T2>
class Pair {
private:
    T1 first;
    T2 second;

public:
    Pair(T1 f, T2 s) : first(f), second(s) {}

    T1 getFirst() { return first; }
    T2 getSecond() { return second; }

    void display() {
        cout << "(" << first << ", " << second << ")" << endl;
    }
};

// Array template
template <typename T>
class MyArray {
private:
    T arr[50];
    int size;

public:
    MyArray() : size(0) {}

    void add(T val) {
        if (size < 50) arr[size++] = val;
    }

    T get(int index) {
        if (index >= 0 && index < size)
            return arr[index];
        return T();
    }

    int getSize() { return size; }

    void display() {
        cout << "Array: [ ";
        for (int i = 0; i < size; i++) {
            cout << arr[i];
            if (i < size - 1) cout << ", ";
        }
        cout << " ]" << endl;
    }

    T findMax() {
        T maxVal = arr[0];
        for (int i = 1; i < size; i++) {
            if (arr[i] > maxVal) maxVal = arr[i];
        }
        return maxVal;
    }
};

int main() {

    cout << "=== Box Template ===" << endl;
    Box<int> intBox(42);
    Box<float> floatBox(3.14);
    Box<string> strBox("Hello C++");

    intBox.display();
    floatBox.display();
    strBox.display();

    cout << "\n=== Stack Template ===" << endl;
    cout << "--- Int Stack ---" << endl;
    Stack<int> intStack;
    intStack.push(10);
    intStack.push(20);
    intStack.push(30);
    cout << "Top: " << intStack.peek() << endl;
    cout << "Popped: " << intStack.pop() << endl;
    cout << "Size: " << intStack.size() << endl;

    cout << "\n--- String Stack ---" << endl;
    Stack<string> strStack;
    strStack.push("Bhumika");
    strStack.push("Riya");
    strStack.push("Ankit");
    cout << "Popped: " << strStack.pop() << endl;

    cout << "\n=== Pair Template ===" << endl;
    Pair<string, int> nameAge("Bhumika", 20);
    Pair<int, float> rollMarks(101, 89.5);
    Pair<string, string> keyValue("name", "Bhumika");

    nameAge.display();
    rollMarks.display();
    keyValue.display();

    cout << "\n=== MyArray Template ===" << endl;
    MyArray<int> arr;
    arr.add(5); arr.add(2); arr.add(8); arr.add(1); arr.add(9);
    arr.display();
    cout << "Max: " << arr.findMax() << endl;

    MyArray<string> words;
    words.add("hello"); words.add("world"); words.add("cpp");
    words.display();

    return 0;
}
