// Day 12: Single Inheritance

#include <iostream>
#include <string>
using namespace std;

// Base class
class Animal {
public:
    string name;
    string color;

    Animal() {
        cout << "Animal constructor called" << endl;
    }

    Animal(string n, string c) : name(n), color(c) {
        cout << "Animal constructor called for: " << name << endl;
    }

    ~Animal() {
        cout << "Animal destructor called for: " << name << endl;
    }

    void eat() {
        cout << name << " is eating." << endl;
    }

    void sleep() {
        cout << name << " is sleeping." << endl;
    }

    void showInfo() {
        cout << "Name: " << name << ", Color: " << color << endl;
    }
};

// Derived class - Dog inherits from Animal
class Dog : public Animal {
public:
    string breed;

    Dog() {
        cout << "Dog constructor called" << endl;
    }

    Dog(string n, string c, string b) : Animal(n, c) {  // calling parent constructor
        breed = b;
        cout << "Dog constructor called for: " << name << endl;
    }

    ~Dog() {
        cout << "Dog destructor called for: " << name << endl;
    }

    // Dog's own function
    void bark() {
        cout << name << " says: Woof Woof!" << endl;
    }

    void fetch() {
        cout << name << " is fetching the ball!" << endl;
    }

    // overriding parent function (we'll study this more in Day 17)
    void showInfo() {
        Animal::showInfo();  // calling parent version
        cout << "Breed: " << breed << endl;
    }
};

// Another example: Person and Student
class Person {
protected:
    string name;
    int age;

public:
    Person(string n, int a) : name(n), age(a) {}

    void introduce() {
        cout << "Hi, I am " << name << " and I am " << age << " years old." << endl;
    }
};

class Student : public Person {
private:
    int rollNo;
    float marks;

public:
    Student(string n, int a, int r, float m) : Person(n, a) {
        rollNo = r;
        marks = m;
    }

    void study() {
        cout << name << " is studying!" << endl;  // name is accessible - it's protected in Person
    }

    void showDetails() {
        introduce();  // inherited function
        cout << "Roll No: " << rollNo << ", Marks: " << marks << endl;
    }
};

int main() {

    cout << "=== Animal-Dog Inheritance ===" << endl;
    cout << "\n--- Creating Dog ---" << endl;
    Dog d1("Bruno", "Brown", "Labrador");

    cout << "\n--- Calling functions ---" << endl;
    d1.eat();      // inherited from Animal
    d1.sleep();    // inherited from Animal
    d1.bark();     // Dog's own
    d1.fetch();    // Dog's own
    d1.showInfo(); // overridden version

    cout << "\n=== Person-Student Inheritance ===" << endl;
    Student s1("Bhumika", 20, 101, 89.5);
    s1.introduce();  // inherited from Person
    s1.study();      // own function
    s1.showDetails();

    cout << "\n--- Destructor order (reverse!) ---" << endl;
    // destructors called when objects go out of scope - dog first, then animal

    return 0;
}
