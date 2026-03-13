// Day 11: Abstraction

#include <iostream>
#include <string>
using namespace std;

// ATM machine - user only sees simple operations
// internal working is hidden
class ATM {
private:
    float balance;
    string cardNumber;
    string pin;

    // these private functions are hidden from user
    bool verifyPin(string enteredPin) {
        return enteredPin == pin;
    }

    void logTransaction(string type, float amount) {
        // in real life this would log to database etc
        cout << "[LOG] " << type << " of " << amount << " done." << endl;
    }

    bool hasSufficientBalance(float amount) {
        return balance >= amount;
    }

public:
    ATM(string card, string p, float initialBalance) {
        cardNumber = card;
        pin = p;
        balance = initialBalance;
    }

    // user only interacts with these simple public functions
    void withdraw(float amount, string enteredPin) {
        if (!verifyPin(enteredPin)) {
            cout << "Wrong PIN! Transaction failed." << endl;
            return;
        }
        if (!hasSufficientBalance(amount)) {
            cout << "Insufficient balance!" << endl;
            return;
        }
        balance -= amount;
        logTransaction("Withdrawal", amount);
        cout << "Please collect your cash: " << amount << endl;
    }

    void checkBalance(string enteredPin) {
        if (!verifyPin(enteredPin)) {
            cout << "Wrong PIN!" << endl;
            return;
        }
        cout << "Your balance is: Rs. " << balance << endl;
    }

    void deposit(float amount) {
        if (amount <= 0) {
            cout << "Invalid amount!" << endl;
            return;
        }
        balance += amount;
        logTransaction("Deposit", amount);
        cout << "Deposited successfully!" << endl;
    }
};

// another example - Coffee Machine
class CoffeeMachine {
private:
    int waterLevel;
    int coffeeBeansLevel;
    int milkLevel;

    // hidden internal process
    void grindBeans() {
        cout << "[Machine] Grinding beans..." << endl;
        coffeeBeansLevel -= 10;
    }

    void heatWater() {
        cout << "[Machine] Heating water..." << endl;
    }

    void mixIngredients() {
        cout << "[Machine] Mixing..." << endl;
        waterLevel -= 50;
        milkLevel -= 30;
    }

public:
    CoffeeMachine() : waterLevel(500), coffeeBeansLevel(100), milkLevel(200) {}

    // user just presses this button - simple!
    void makeCoffee() {
        if (waterLevel < 50 || coffeeBeansLevel < 10 || milkLevel < 30) {
            cout << "Refill needed!" << endl;
            return;
        }
        grindBeans();
        heatWater();
        mixIngredients();
        cout << "Your coffee is ready! Enjoy ☕" << endl;
    }

    void refill() {
        waterLevel = 500;
        coffeeBeansLevel = 100;
        milkLevel = 200;
        cout << "Machine refilled!" << endl;
    }
};

int main() {

    cout << "=== ATM Example ===" << endl;
    ATM myATM("1234567890", "9876", 20000);

    myATM.checkBalance("9876");
    myATM.withdraw(5000, "9876");
    myATM.withdraw(5000, "1111");  // wrong pin
    myATM.deposit(3000);
    myATM.checkBalance("9876");

    cout << "\n=== Coffee Machine Example ===" << endl;
    CoffeeMachine machine;
    machine.makeCoffee();
    machine.makeCoffee();
    machine.makeCoffee();
    machine.makeCoffee();
    machine.makeCoffee();
    // after many coffees it might need refill
    machine.refill();
    machine.makeCoffee();

    return 0;
}
