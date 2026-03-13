🚀 **Day 3: Access Specifiers in C++!**

Hello Everyone! 👋

Day 3 of my 30 Days of C++ OOPs challenge and today I learned about Access Specifiers! 🔐
This was confusing at first — like why would you want to hide stuff inside a class? But then it made sense when I thought about real world examples.

### Key Learnings:

1. **Three Access Specifiers:**
   - `public` — anyone can access these members from anywhere
   - `private` — only the class itself can access these (default in a class!)
   - `protected` — accessible within the class and its derived (child) classes

2. **Why private?**
   - This is about data protection. If bank balance is public, anyone could just change it directly which is bad!
   - Private members can only be changed through the class's own functions
   - This is the foundation of Encapsulation (which we'll study on Day 10)

3. **Getters and Setters:**
   - Since private members can't be accessed directly, we write special functions to get and set them
   - `getName()` — getter, `setName()` — setter
   - We can add validation inside setters! That's really cool

4. **Default Access:**
   - In a `class`, default is `private`
   - In a `struct`, default is `public` (difference between struct and class in C++)

5. **Protected:**
   - Can't be accessed from outside the class
   - But child classes CAN access them — this is useful in inheritance

```cpp
class BankAccount {
private:
    float balance;  // no one outside can touch this directly

public:
    void setBalance(float b) {
        if (b >= 0)
            balance = b;
        else
            cout << "Invalid balance!" << endl;
    }

    float getBalance() {
        return balance;
    }
};

int main() {
    BankAccount acc;
    // acc.balance = 5000;  // ERROR! private
    acc.setBalance(5000);   // correct way
    cout << acc.getBalance() << endl;
}
```

### Reflecting on the Journey:

Today I finally understood WHY we use private members — it's not just to make things complicated, it's actually to protect data. The setter with validation example was a lightbulb moment for me. I kept trying to access private members directly and kept getting errors before I understood 😅. Need to remember: private = class only, public = everyone! 💻

Stay tuned for more updates on my 30 Days of C++ OOPs journey! 🚀
#30DaysOfCPP #OOPs #CPlusPlus #ProgrammingJourney #LinkedInLearning
