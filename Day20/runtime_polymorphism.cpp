// Day 20: Runtime Polymorphism

#include <iostream>
#include <string>
using namespace std;

// Without virtual - see the problem
class AnimalNoVirtual {
public:
    void sound() {
        cout << "Generic animal sound (no virtual)" << endl;
    }
};

class DogNoVirtual : public AnimalNoVirtual {
public:
    void sound() {
        cout << "Woof! (no virtual)" << endl;
    }
};

// WITH virtual - this is proper runtime polymorphism
class Animal {
public:
    string name;

    Animal(string n) : name(n) {}

    virtual void sound() {
        cout << name << " makes a sound." << endl;
    }

    virtual void move() {
        cout << name << " moves." << endl;
    }

    virtual ~Animal() {}  // virtual destructor - important!
};

class Dog : public Animal {
public:
    Dog(string n) : Animal(n) {}

    void sound() override {  // override keyword - good practice
        cout << name << " says: Woof Woof!" << endl;
    }

    void move() override {
        cout << name << " runs on 4 legs!" << endl;
    }
};

class Cat : public Animal {
public:
    Cat(string n) : Animal(n) {}

    void sound() override {
        cout << name << " says: Meow!" << endl;
    }

    void move() override {
        cout << name << " moves silently." << endl;
    }
};

class Bird : public Animal {
public:
    Bird(string n) : Animal(n) {}

    void sound() override {
        cout << name << " says: Tweet Tweet!" << endl;
    }

    void move() override {
        cout << name << " flies in the air!" << endl;
    }
};

int main() {

    cout << "=== WITHOUT virtual (wrong behavior) ===" << endl;
    AnimalNoVirtual *ptr1 = new DogNoVirtual();
    ptr1->sound();  // calls Animal's version, not Dog's!
    delete ptr1;

    cout << "\n=== WITH virtual (correct behavior) ===" << endl;
    Animal *ptr2 = new Dog("Bruno");
    ptr2->sound();  // calls Dog's version - correct!
    ptr2->move();

    delete ptr2;

    cout << "\n=== Array of base class pointers (power of polymorphism!) ===" << endl;
    Animal *animals[4];
    animals[0] = new Dog("Bruno");
    animals[1] = new Cat("Kitty");
    animals[2] = new Bird("Tweety");
    animals[3] = new Dog("Max");

    // same loop, different behavior for each animal!
    for (int i = 0; i < 4; i++) {
        animals[i]->sound();
        animals[i]->move();
        cout << "---" << endl;
    }

    // cleanup
    for (int i = 0; i < 4; i++) {
        delete animals[i];
    }

    cout << "\n=== Using references ===" << endl;
    Dog d("Rex");
    Animal &ref = d;  // base class reference to derived object
    ref.sound();      // calls Dog's version!

    return 0;
}
