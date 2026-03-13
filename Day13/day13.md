🚀 **Day 13: Multiple Inheritance in C++!**

Hello Everyone! 👋

Day 13 of my 30 Days of C++ OOPs challenge and today we covered Multiple Inheritance! 🔀
This is something C++ has that Java doesn't — a class can inherit from more than one parent class. Sounds powerful but it comes with a famous problem!

### Key Learnings:

1. **What is Multiple Inheritance?**
   - A derived class inherits from two or more base classes
   - The derived class gets members from ALL parent classes
   - Syntax: `class Child : public Parent1, public Parent2 { ... }`

2. **Why is it useful?**
   - When a class naturally belongs to multiple categories
   - Example: A `TeachingAssistant` is both a `Teacher` AND a `Student`
   - A `SmartPhone` is both a `Phone` AND a `Camera` AND a `MusicPlayer`

3. **The Diamond Problem! 💎**
   - If two parents both inherit from the same grandparent, and child inherits both parents — there are TWO copies of grandparent's data in the child!
   - Which one should be used? Ambiguity!
   - This is the famous "diamond problem" — named after the diamond shape it forms in a diagram

4. **Virtual Inheritance solves it:**
   - `class Parent1 : virtual public Grandparent {}`
   - With virtual, only ONE shared copy of Grandparent exists
   - Diamond problem solved!

5. **Ambiguity in Multiple Inheritance:**
   - If two parent classes have a function with the same name, calling it in child causes ambiguity
   - Solution: use scope resolution: `Parent1::function()` or `Parent2::function()`

```cpp
class Father {
public:
    void occupation() { cout << "Father is an engineer" << endl; }
};

class Mother {
public:
    void cooking() { cout << "Mother cooks great food" << endl; }
};

class Child : public Father, public Mother {
public:
    void play() { cout << "Child is playing!" << endl; }
};

// Child gets functions from both parents!
```

### Reflecting on the Journey:

The diamond problem was the most interesting thing today! I drew the diagram on paper to understand it — when you draw it, it literally looks like a diamond. Virtual inheritance is the fix but I feel like I need more practice with it. Multiple inheritance is powerful but needs to be used carefully because ambiguity issues can be tricky. 💻

Stay tuned for more updates on my 30 Days of C++ OOPs journey! 🚀
#30DaysOfCPP #OOPs #CPlusPlus #ProgrammingJourney #LinkedInLearning
