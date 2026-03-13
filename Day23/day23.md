🚀 **Day 23: Interface Concept in C++!**

Hello Everyone! 👋

Day 23 of my 30 Days of C++ OOPs challenge and today I learned about Interfaces in C++! 🔌
C++ doesn't have a separate `interface` keyword like Java or C#, but we can simulate it using abstract classes. This was interesting to understand!

### Key Learnings:

1. **What is an Interface?**
   - A pure contract — it defines WHAT a class must do, not HOW
   - In Java/C#, there's an `interface` keyword
   - In C++, we simulate interfaces using abstract classes with ONLY pure virtual functions
   - No data members, no implemented functions — just declarations!

2. **Interface in C++ = Abstract class with all pure virtual functions:**
   - All functions are `= 0`
   - No data members (or minimal)
   - Usually no constructors or just a virtual destructor
   - Any class that "implements" the interface must override all functions

3. **Why Interfaces?**
   - Decoupling — code depends on interface, not concrete implementation
   - Multiple "interfaces" can be implemented by one class
   - Easy to swap implementations without changing calling code
   - This is how plugins and frameworks work!

4. **Naming convention:**
   - Many codebases prefix interface names with `I`: `IShape`, `IPrintable`, `ISerializable`
   - This is not a C++ rule, just a common convention

5. **Interface vs Abstract Class:**
   - Interface: ALL pure virtual, no data, no implementation
   - Abstract Class: mix of pure virtual and regular functions/data
   - Both cannot be instantiated — that's the similarity

```cpp
// This is an interface - all pure virtual
class IPrintable {
public:
    virtual void print() = 0;
    virtual void printToFile(string filename) = 0;
    virtual ~IPrintable() {}
};

// Any class can "implement" this interface
class Report : public IPrintable {
    void print() { cout << "Printing report..." << endl; }
    void printToFile(string f) { cout << "Saving report to " << f << endl; }
};
```

### Reflecting on the Journey:

The interface concept makes so much sense for designing flexible systems! I didn't realize C++ doesn't have a built-in interface keyword — in Java we use `interface` directly. But the abstract class approach achieves the same result. The `I` prefix naming convention is also something I'll follow from now. This feels like professional-level design! 💻

Stay tuned for more updates on my 30 Days of C++ OOPs journey! 🚀
#30DaysOfCPP #OOPs #CPlusPlus #ProgrammingJourney #LinkedInLearning
