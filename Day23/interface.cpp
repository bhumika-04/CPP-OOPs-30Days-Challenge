// Day 23: Interface concept in C++

#include <iostream>
#include <string>
using namespace std;

// Interface - all pure virtual, no data members
class IShape {
public:
    virtual float area() = 0;
    virtual float perimeter() = 0;
    virtual void draw() = 0;
    virtual ~IShape() {}
};

// Another interface
class IPrintable {
public:
    virtual void print() = 0;
    virtual void printSummary() = 0;
    virtual ~IPrintable() {}
};

// A class implementing IShape
class Circle : public IShape {
    float radius;

public:
    Circle(float r) : radius(r) {}

    float area() override { return 3.14159 * radius * radius; }
    float perimeter() override { return 2 * 3.14159 * radius; }
    void draw() override { cout << "Drawing circle with radius " << radius << endl; }
};

// A class implementing BOTH interfaces! (multiple interface implementation)
class Square : public IShape, public IPrintable {
    float side;

public:
    Square(float s) : side(s) {}

    // implementing IShape
    float area() override { return side * side; }
    float perimeter() override { return 4 * side; }
    void draw() override { cout << "Drawing square with side " << side << endl; }

    // implementing IPrintable
    void print() override {
        cout << "Square details: side = " << side << endl;
    }

    void printSummary() override {
        cout << "[Square] Area=" << area() << " Perimeter=" << perimeter() << endl;
    }
};

// Interface for database operations
class IDatabase {
public:
    virtual bool connect(string host) = 0;
    virtual void save(string data) = 0;
    virtual string load(string key) = 0;
    virtual void disconnect() = 0;
    virtual ~IDatabase() {}
};

// One implementation - MySQL
class MySQL : public IDatabase {
    string host;
    bool connected;

public:
    MySQL() : connected(false) {}

    bool connect(string h) override {
        host = h;
        connected = true;
        cout << "[MySQL] Connected to " << host << endl;
        return true;
    }

    void save(string data) override {
        cout << "[MySQL] Saving: " << data << endl;
    }

    string load(string key) override {
        cout << "[MySQL] Loading key: " << key << endl;
        return "data_for_" + key;
    }

    void disconnect() override {
        connected = false;
        cout << "[MySQL] Disconnected from " << host << endl;
    }
};

// Another implementation - could be SQLite or MongoDB etc
class LocalStorage : public IDatabase {
public:
    bool connect(string h) override {
        cout << "[LocalStorage] Initialized at " << h << endl;
        return true;
    }

    void save(string data) override {
        cout << "[LocalStorage] Saving to file: " << data << endl;
    }

    string load(string key) override {
        cout << "[LocalStorage] Reading from file: " << key << endl;
        return "local_" + key;
    }

    void disconnect() override {
        cout << "[LocalStorage] Closed." << endl;
    }
};

// This function works with ANY database - uses interface, not concrete class!
void performOperations(IDatabase *db, string host) {
    db->connect(host);
    db->save("user_data_123");
    string result = db->load("user_1");
    cout << "Loaded: " << result << endl;
    db->disconnect();
}

int main() {

    cout << "=== Interface: IShape ===" << endl;
    IShape *shapes[] = { new Circle(5), new Square(4) };

    for (int i = 0; i < 2; i++) {
        shapes[i]->draw();
        cout << "Area: " << shapes[i]->area() << endl;
    }

    cout << "\n=== Multiple Interface Implementation ===" << endl;
    Square sq(6);
    sq.draw();
    sq.print();
    sq.printSummary();

    cout << "\n=== Interface: IDatabase ===" << endl;
    cout << "Using MySQL:" << endl;
    MySQL mysql;
    performOperations(&mysql, "localhost:3306");

    cout << "\nUsing LocalStorage:" << endl;
    LocalStorage ls;
    performOperations(&ls, "/tmp/storage");

    // cleanup
    for (int i = 0; i < 2; i++) delete shapes[i];

    return 0;
}
