🚀 **Day 15: Hierarchical Inheritance in C++!**

Hello Everyone! 👋

Day 15 of my 30 Days of C++ OOPs challenge — halfway done!! 🎉
Today was Hierarchical Inheritance which I think is the most common type in real life. Like one parent, many children!

### Key Learnings:

1. **What is Hierarchical Inheritance?**
   - Multiple derived classes inherit from a SINGLE base class
   - One parent, many children — all sharing the same parent
   - Opposite direction from multilevel — it goes wide instead of deep

2. **Real life examples:**
   - Animal → Dog, Cat, Horse, Cow (all animals)
   - Shape → Circle, Rectangle, Triangle
   - Vehicle → Car, Bike, Truck, Bus
   - Account → SavingsAccount, CurrentAccount, FixedDeposit

3. **Benefits:**
   - Common code is written once in the parent
   - Each child class can add its own unique behavior on top
   - Avoids code duplication — don't write `eat()` in Dog, Cat, and Horse separately!

4. **Each child is independent:**
   - Dog and Cat both inherit from Animal but they don't know about each other
   - Changes in Dog don't affect Cat
   - Each child can override parent functions independently

5. **Vs Multiple Inheritance:**
   - Hierarchical: multiple children, one parent
   - Multiple: one child, multiple parents
   - These are completely different!

```cpp
class Shape {
public:
    string color;
    void setColor(string c) { color = c; }
};

class Circle : public Shape {
    float radius;
public:
    float area() { return 3.14 * radius * radius; }
};

class Rectangle : public Shape {
    float length, width;
public:
    float area() { return length * width; }
};
// Both Circle and Rectangle share the 'color' from Shape
```

### Reflecting on the Journey:

Halfway through the challenge and Hierarchical Inheritance feels very natural. The Shape example is something we actually used in college labs. What I like is that each child class is independent — Dog doesn't affect Cat even though they share the same parent. This is great for organizing related classes! 💻

Stay tuned for more updates on my 30 Days of C++ OOPs journey! 🚀
#30DaysOfCPP #OOPs #CPlusPlus #ProgrammingJourney #LinkedInLearning
