// Day 15: Hierarchical Inheritance

#include <iostream>
#include <string>
using namespace std;

// Base class - single parent
class Animal {
public:
    string name;

    Animal(string n) : name(n) {}

    void breathe() {
        cout << name << " breathes." << endl;
    }

    void eat() {
        cout << name << " eats food." << endl;
    }

    void sleep() {
        cout << name << " sleeps." << endl;
    }
};

// Child 1 - Dog
class Dog : public Animal {
public:
    Dog(string n) : Animal(n) {}

    void bark() {
        cout << name << " barks: Woof Woof!" << endl;
    }

    void fetch() {
        cout << name << " is fetching the ball!" << endl;
    }
};

// Child 2 - Cat
class Cat : public Animal {
public:
    Cat(string n) : Animal(n) {}

    void meow() {
        cout << name << " says: Meow Meow!" << endl;
    }

    void purr() {
        cout << name << " is purring..." << endl;
    }
};

// Child 3 - Horse
class Horse : public Animal {
public:
    Horse(string n) : Animal(n) {}

    void gallop() {
        cout << name << " is galloping fast!" << endl;
    }

    void neigh() {
        cout << name << " says: Neigh!" << endl;
    }
};

// Another example: Bank Accounts
class Account {
protected:
    string holderName;
    float balance;
    string accountNo;

public:
    Account(string name, float bal, string accNo) {
        holderName = name;
        balance = bal;
        accountNo = accNo;
    }

    void showBasicInfo() {
        cout << "Account No: " << accountNo << endl;
        cout << "Holder: " << holderName << endl;
        cout << "Balance: Rs." << balance << endl;
    }

    void deposit(float amount) {
        balance += amount;
        cout << "Deposited Rs." << amount << " | Balance: Rs." << balance << endl;
    }
};

// Child: Savings Account
class SavingsAccount : public Account {
private:
    float interestRate;

public:
    SavingsAccount(string name, float bal, string accNo, float rate)
        : Account(name, bal, accNo) {
        interestRate = rate;
    }

    void addInterest() {
        float interest = balance * interestRate / 100;
        balance += interest;
        cout << "Interest added: Rs." << interest << " | New Balance: Rs." << balance << endl;
    }

    void showDetails() {
        showBasicInfo();
        cout << "Type: Savings | Interest Rate: " << interestRate << "%" << endl;
    }
};

// Child: Current Account
class CurrentAccount : public Account {
private:
    float overdraftLimit;

public:
    CurrentAccount(string name, float bal, string accNo, float limit)
        : Account(name, bal, accNo) {
        overdraftLimit = limit;
    }

    void withdraw(float amount) {
        if (amount > balance + overdraftLimit) {
            cout << "Exceeds overdraft limit!" << endl;
        } else {
            balance -= amount;
            cout << "Withdrawn Rs." << amount << " | Balance: Rs." << balance << endl;
        }
    }

    void showDetails() {
        showBasicInfo();
        cout << "Type: Current | Overdraft Limit: Rs." << overdraftLimit << endl;
    }
};

int main() {

    cout << "=== Animal Hierarchy ===" << endl;
    Dog d("Bruno");
    Cat c("Kitty");
    Horse h("Spirit");

    // all share Animal's functions
    d.eat();
    d.bark();

    c.sleep();
    c.meow();
    c.purr();

    h.breathe();
    h.gallop();
    h.neigh();

    cout << "\n=== Bank Account Hierarchy ===" << endl;
    SavingsAccount sa("Bhumika", 10000, "SAV001", 4.5);
    CurrentAccount ca("Ankit", 50000, "CUR001", 10000);

    sa.showDetails();
    sa.deposit(5000);
    sa.addInterest();

    cout << "\n";

    ca.showDetails();
    ca.deposit(10000);
    ca.withdraw(55000);  // uses overdraft
    ca.withdraw(20000);  // exceeds limit

    return 0;
}
