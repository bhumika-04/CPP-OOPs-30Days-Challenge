🚀 **Day 21: Virtual Functions in C++!**

Hello Everyone! 👋

Day 21 of my 30 Days of C++ OOPs challenge and today I went deeper into Virtual Functions! 🔮
We touched on virtual in Day 20 but today I really understood how they work, why we need virtual destructors, and what the `override` keyword does.

### Key Learnings:

1. **Virtual Function recap:**
   - A function marked `virtual` in the base class can be overridden in derived classes
   - When called through a base class pointer, the derived class version runs
   - Without `virtual`, the base class version always runs through a base pointer

2. **The `override` keyword (C++11):**
   - Writing `override` after function declaration tells compiler "this is intentionally overriding"
   - If you make a typo or signature mismatch, compiler gives an ERROR — very helpful!
   - Best practice: always write `override` in derived classes

3. **Virtual Destructors — VERY IMPORTANT!**
   - If you're deleting a derived object through a base pointer, the base destructor runs by default
   - This means derived class's destructor is SKIPPED — memory leak!
   - Fix: make destructor `virtual` in base class
   - Rule: if a class has ANY virtual function, make destructor virtual too!

4. **vTable and vptr:**
   - C++ maintains a Virtual Table (vTable) for every class with virtual functions
   - Each class has its own vTable — a table of function pointers
   - Each object has a vptr (hidden pointer) pointing to its class's vTable
   - At runtime, the correct function is found via vptr → vTable lookup

5. **`final` keyword:**
   - `virtual void func() final {}` — prevents any further class from overriding this function
   - `class MyClass final {}` — prevents inheritance from this class entirely
   - Useful when you definitely don't want further customization

```cpp
class Base {
public:
    virtual void show() { cout << "Base show" << endl; }
    virtual ~Base() {}  // always make virtual if you have virtual functions!
};

class Derived : public Base {
public:
    void show() override { cout << "Derived show" << endl; }  // override keyword
    ~Derived() { cout << "Derived destructor" << endl; }
};

Base *ptr = new Derived();
delete ptr;  // calls Derived's destructor first, then Base's -- correct!
```

### Reflecting on the Journey:

The virtual destructor thing was a real eye-opener! I never thought about the destructor not being called. My professor showed us a memory leak example without virtual destructor and it was scary. Now I know: if the class has virtual functions → virtual destructor is a must. The vTable explanation also helped me understand what's actually happening under the hood. 💻

Stay tuned for more updates on my 30 Days of C++ OOPs journey! 🚀
#30DaysOfCPP #OOPs #CPlusPlus #ProgrammingJourney #LinkedInLearning
