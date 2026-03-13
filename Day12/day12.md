🚀 **Day 12: Single Inheritance in C++!**

Hello Everyone! 👋

Day 12 of my 30 Days of C++ OOPs challenge and today we START inheritance! 🧬
Inheritance is one of the most powerful features of OOP and today we covered the simplest form — Single Inheritance.

### Key Learnings:

1. **What is Inheritance?**
   - A mechanism where a new class (derived/child) acquires properties and behaviors of an existing class (base/parent)
   - The child class gets all the public and protected members of parent automatically
   - "is-a" relationship — a Dog IS-A Animal, a Student IS-A Person

2. **Single Inheritance:**
   - One derived class inherits from exactly one base class
   - Simplest form of inheritance
   - Syntax: `class Child : public Parent { ... }`

3. **Types of inheritance (access modes):**
   - `public` inheritance — public members stay public, protected stay protected (most common!)
   - `protected` inheritance — both public and protected become protected
   - `private` inheritance — everything becomes private
   - We mostly use public inheritance

4. **What is inherited?**
   - Public and protected members of base class
   - NOT inherited: private members (though they exist, child can't access directly)
   - NOT inherited: constructor, destructor, friend functions

5. **Constructor in Inheritance:**
   - Parent constructor runs FIRST, then child constructor
   - Destructor runs in reverse — child first, then parent
   - Can call parent constructor explicitly: `Child(int x) : Parent(x) {}`

```cpp
class Animal {
public:
    string name;
    void eat() { cout << name << " is eating" << endl; }
};

class Dog : public Animal {  // Dog inherits Animal
public:
    void bark() { cout << name << " says Woof!" << endl; }
};

int main() {
    Dog d;
    d.name = "Bruno";  // inherited from Animal
    d.eat();   // inherited function
    d.bark();  // own function
}
```

### Reflecting on the Journey:

Inheritance is SO useful — I can see how it avoids code repetition. Instead of writing `name`, `eat()` for every animal class, I write it once in Animal and all animals get it. The constructor order (parent first) makes sense because child builds on top of parent. Need to understand access modes better — public inheritance is the one I'll use most. 💻

Stay tuned for more updates on my 30 Days of C++ OOPs journey! 🚀
#30DaysOfCPP #OOPs #CPlusPlus #ProgrammingJourney #LinkedInLearning
