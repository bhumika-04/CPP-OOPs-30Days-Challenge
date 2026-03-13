🚀 **Day 22: Pure Virtual Functions & Abstract Classes!**

Hello Everyone! 👋

Day 22 of my 30 Days of C++ OOPs challenge and today was a big one — Pure Virtual Functions and Abstract Classes! ⭐
This was confusing but extremely important. Abstract classes are how you create proper OOP design!

### Key Learnings:

1. **Pure Virtual Function:**
   - A virtual function with `= 0` at the end: `virtual void show() = 0;`
   - It has NO body in the base class — it's just a declaration
   - Forces every derived class to provide their own implementation
   - If derived class doesn't implement it, that class also becomes abstract!

2. **Abstract Class:**
   - A class that has at least one pure virtual function
   - You CANNOT create objects of an abstract class — it's just a blueprint
   - `Shape s;` — ERROR if Shape has pure virtual functions
   - Purpose: define a common interface without providing implementations

3. **Why use Abstract Classes?**
   - Enforces a contract — every derived class MUST implement these functions
   - Defines what a class "must do" without saying "how"
   - Makes code design cleaner and more organized

4. **Abstract class can have:**
   - Pure virtual functions (must)
   - Regular virtual functions (optional)
   - Regular functions with implementation (optional)
   - Constructors (yes, even abstract classes can have constructors)
   - Data members

5. **Concrete Class:**
   - A class that implements ALL pure virtual functions of its abstract base
   - Only concrete classes can be instantiated (objects created)
   - If even one pure virtual is not implemented → still abstract!

```cpp
class Shape {  // abstract class
public:
    virtual float area() = 0;    // pure virtual
    virtual void draw() = 0;     // pure virtual

    void describe() {  // regular function - fine!
        cout << "I am a shape with area: " << area() << endl;
    }
};

// Shape s;  // ERROR! Cannot instantiate abstract class

class Circle : public Shape {
    float r;
public:
    float area() { return 3.14 * r * r; }  // must implement
    void draw() { cout << "Drawing circle" << endl; }  // must implement
};
```

### Reflecting on the Journey:

Abstract classes are like contracts in programming! The `= 0` syntax was weird to me at first but now it makes sense — it's saying "I'm declaring this function exists but I won't implement it here." If you try to create an abstract class object, you get a compiler error — which is actually helpful. This is how good OOP design looks! 💻

Stay tuned for more updates on my 30 Days of C++ OOPs journey! 🚀
#30DaysOfCPP #OOPs #CPlusPlus #ProgrammingJourney #LinkedInLearning
