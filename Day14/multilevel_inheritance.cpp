// Day 14: Multilevel Inheritance

#include <iostream>
#include <string>
using namespace std;

// Level 1 - Grandparent
class Animal {
public:
    string name;

    Animal() {
        cout << "Animal constructor" << endl;
    }

    Animal(string n) : name(n) {
        cout << "Animal constructor: " << name << endl;
    }

    ~Animal() {
        cout << "Animal destructor: " << name << endl;
    }

    void breathe() {
        cout << name << " is breathing." << endl;
    }

    void eat() {
        cout << name << " is eating." << endl;
    }
};

// Level 2 - Parent (inherits from Animal)
class Mammal : public Animal {
public:
    string habitat;

    Mammal() {
        cout << "Mammal constructor" << endl;
    }

    Mammal(string n, string h) : Animal(n) {
        habitat = h;
        cout << "Mammal constructor: " << name << endl;
    }

    ~Mammal() {
        cout << "Mammal destructor: " << name << endl;
    }

    void feedMilk() {
        cout << name << " feeds milk to its young ones." << endl;
    }

    void showHabitat() {
        cout << name << " lives in: " << habitat << endl;
    }
};

// Level 3 - Child (inherits from Mammal, which inherits from Animal)
class Dog : public Mammal {
public:
    string breed;

    Dog() {
        cout << "Dog constructor" << endl;
    }

    Dog(string n, string h, string b) : Mammal(n, h) {
        breed = b;
        cout << "Dog constructor: " << name << endl;
    }

    ~Dog() {
        cout << "Dog destructor: " << name << endl;
    }

    void bark() {
        cout << name << " says: Woof Woof!" << endl;
    }

    void showAll() {
        cout << "\n--- All details of " << name << " ---" << endl;
        cout << "Breed: " << breed << endl;
        cout << "Habitat: " << habitat << endl;
    }
};

// Another example: Vehicle chain
class Vehicle {
protected:
    string brand;
    int year;

public:
    Vehicle(string b, int y) : brand(b), year(y) {}

    void start() { cout << brand << " is starting..." << endl; }
    void stop() { cout << brand << " stopped." << endl; }
};

class Car : public Vehicle {
protected:
    int doors;

public:
    Car(string b, int y, int d) : Vehicle(b, y), doors(d) {}

    void drive() { cout << brand << " is driving on road." << endl; }
};

class ElectricCar : public Car {
private:
    int batteryLevel;

public:
    ElectricCar(string b, int y, int d, int battery) : Car(b, y, d), batteryLevel(battery) {}

    void charge() {
        batteryLevel = 100;
        cout << brand << " is fully charged!" << endl;
    }

    void showBattery() {
        cout << "Battery: " << batteryLevel << "%" << endl;
    }
};

int main() {

    cout << "=== Multilevel Inheritance: Animal Chain ===" << endl;
    cout << "\n--- Constructor order (grandparent first!) ---" << endl;
    Dog d("Bruno", "Land", "Labrador");

    cout << "\n--- Accessing all levels' functions ---" << endl;
    d.breathe();   // from Animal (level 1)
    d.feedMilk();  // from Mammal (level 2)
    d.bark();      // own (level 3)
    d.eat();       // from Animal
    d.showHabitat();  // from Mammal
    d.showAll();

    cout << "\n=== Vehicle Chain ===" << endl;
    ElectricCar tesla("Tesla", 2023, 4, 80);
    tesla.start();    // from Vehicle
    tesla.drive();    // from Car
    tesla.charge();   // own
    tesla.showBattery();
    tesla.stop();

    cout << "\n--- Destructor order (child first!) ---" << endl;

    return 0;
}
