// Day 3: Access Specifiers (public, private, protected)

#include <iostream>
#include <string>
using namespace std;

class BankAccount {
private:
    // private - no one outside can access these directly
    float balance;
    string pin;

public:
    // public - accessible from anywhere
    string ownerName;

    // setter - we control how balance is set
    void setBalance(float b) {
        if (b >= 0) {
            balance = b;
        } else {
            cout << "Error: Balance cannot be negative!" << endl;
        }
    }

    // getter - controlled access to private member
    float getBalance() {
        return balance;
    }

    void setPin(string p) {
        if (p.length() == 4) {
            pin = p;
        } else {
            cout << "Pin must be 4 digits!" << endl;
        }
    }

    void showDetails() {
        // inside the class we CAN access private members
        cout << "Owner: " << ownerName << endl;
        cout << "Balance: " << balance << endl;
    }
};

// protected example - used mostly with inheritance
class Person {
protected:
    int age;  // child classes can access this

public:
    string name;

    void setAge(int a) {
        if (a > 0 && a < 150)
            age = a;
    }

    int getAge() {
        return age;
    }
};

int main() {

    BankAccount acc;
    acc.ownerName = "Bhumika";  // public - works fine

    // acc.balance = 5000;  // this would give ERROR - balance is private!

    acc.setBalance(5000);  // correct way through setter
    acc.setPin("1234");

    acc.showDetails();
    cout << "Balance: " << acc.getBalance() << endl;

    cout << "\n";

    // testing validation
    acc.setBalance(-100);  // should print error
    acc.setPin("12");      // should print error

    cout << "\n";

    Person p;
    p.name = "Riya";
    p.setAge(20);
    cout << p.name << " is " << p.getAge() << " years old" << endl;

    // p.age = 25;  // ERROR! age is protected - can't access from outside

    return 0;
}
