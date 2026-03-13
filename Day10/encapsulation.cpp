// Day 10: Encapsulation

#include <iostream>
#include <string>
using namespace std;

class Employee {
private:
    // all data members private - data hiding
    string name;
    int empId;
    float salary;
    int age;

public:
    // getters and setters - controlled access

    void setName(string n) {
        if (n.length() > 0) {
            name = n;
        } else {
            cout << "Name cannot be empty!" << endl;
        }
    }
    string getName() { return name; }

    void setEmpId(int id) {
        if (id > 0) {
            empId = id;
        } else {
            cout << "Invalid ID!" << endl;
        }
    }
    int getEmpId() { return empId; }

    void setSalary(float s) {
        if (s >= 0) {
            salary = s;
        } else {
            cout << "Salary cannot be negative!" << endl;
        }
    }
    float getSalary() { return salary; }

    void setAge(int a) {
        if (a >= 18 && a <= 65) {
            age = a;
        } else {
            cout << "Age must be between 18 and 65!" << endl;
        }
    }
    int getAge() { return age; }

    void display() {
        cout << "Employee ID: " << empId << endl;
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Salary: " << salary << endl;
    }
};

// another example - bank account
class BankAccount {
private:
    string accountNo;
    string holderName;
    float balance;
    string pin;

public:
    BankAccount(string accNo, string holder, float initialBalance, string p) {
        accountNo = accNo;
        holderName = holder;
        balance = initialBalance;
        pin = p;
    }

    // read only - no setter for accountNo
    string getAccountNo() { return accountNo; }

    float getBalance(string enteredPin) {
        if (enteredPin == pin) {
            return balance;
        } else {
            cout << "Wrong PIN!" << endl;
            return -1;
        }
    }

    void deposit(float amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Deposited: " << amount << ", New balance: " << balance << endl;
        }
    }

    void withdraw(float amount, string enteredPin) {
        if (enteredPin != pin) {
            cout << "Wrong PIN!" << endl;
            return;
        }
        if (amount > balance) {
            cout << "Insufficient balance!" << endl;
        } else {
            balance -= amount;
            cout << "Withdrawn: " << amount << ", New balance: " << balance << endl;
        }
    }
};

int main() {

    cout << "--- Employee Example ---" << endl;
    Employee e1;
    e1.setName("Bhumika");
    e1.setEmpId(1001);
    e1.setSalary(50000);
    e1.setAge(22);
    e1.display();

    cout << "\nTesting validation:" << endl;
    e1.setSalary(-100);  // should fail
    e1.setAge(200);      // should fail
    e1.setName("");      // should fail

    cout << "\n--- Bank Account Example ---" << endl;
    BankAccount acc("ACC001", "Bhumika", 10000, "1234");
    acc.deposit(5000);
    acc.withdraw(3000, "1234");
    acc.withdraw(1000, "9999");  // wrong pin
    cout << "Balance: " << acc.getBalance("1234") << endl;

    return 0;
}
