🚀 **Day 19: Operator Overloading in C++!**

Hello Everyone! 👋

Day 19 of my 30 Days of C++ OOPs challenge and today was Operator Overloading! ➕
This is honestly one of the coolest features of C++. You can define what `+`, `-`, `*` and even `<<` do for your own classes!

### Key Learnings:

1. **What is Operator Overloading?**
   - Giving custom meaning to operators for user-defined types
   - Like: `Complex c3 = c1 + c2;` — this can work if we overload `+` for Complex class
   - It's a type of compile-time polymorphism

2. **Syntax:**
   - `returnType operator symbol (parameters) { ... }`
   - Example: `Complex operator+(Complex c) { ... }`
   - The keyword is `operator` followed by the symbol

3. **Which operators can be overloaded?**
   - Most operators: `+`, `-`, `*`, `/`, `==`, `!=`, `<`, `>`, `<<`, `>>`, `[]`, `++`, `--`
   - Cannot overload: `::` (scope), `.` (dot), `.*`, `?:` (ternary), `sizeof`

4. **Two ways to overload:**
   - As member function: left operand is current object (`this`)
   - As friend function: both operands are passed as parameters (needed for `<<` and `>>`)

5. **Overloading `<<` for cout:**
   - Very useful — allows `cout << myObject` to work!
   - Must be a friend function (because left side is `ostream`, not your class)
   - Syntax: `friend ostream& operator<<(ostream& os, const MyClass& obj)`

```cpp
class Complex {
    float real, imag;
public:
    Complex(float r, float i) : real(r), imag(i) {}

    Complex operator+(Complex c) {
        return Complex(real + c.real, imag + c.imag);
    }

    friend ostream& operator<<(ostream& os, Complex c) {
        os << c.real << " + " << c.imag << "i";
        return os;
    }
};

int main() {
    Complex c1(3, 4), c2(1, 2);
    Complex c3 = c1 + c2;  // calls overloaded +
    cout << c3 << endl;    // calls overloaded <<
}
```

### Reflecting on the Journey:

Operator overloading blew my mind a little! The fact that you can define what `+` does for your own class is super powerful. The `<<` overloading for `cout` is the one I'll definitely use in future projects. The friend function requirement for `<<` makes sense — `ostream` is not our class so we need friend access. Took me a while to get the syntax right but now I understand it! 💻

Stay tuned for more updates on my 30 Days of C++ OOPs journey! 🚀
#30DaysOfCPP #OOPs #CPlusPlus #ProgrammingJourney #LinkedInLearning
