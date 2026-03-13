🚀 **Day 4: Constructors — Default & Parameterized!**

Hello Everyone! 👋

Day 4 of my 30 Days of C++ OOPs challenge and today was about Constructors! 🏗️
This took me a while to get at first — like why do we need a special function that runs automatically? But then I realized how useful it actually is.

### Key Learnings:

1. **What is a Constructor?**
   - A constructor is a special function that is called automatically when an object is created
   - It has the same name as the class and NO return type (not even void!)
   - Main job is to initialize the object's data members

2. **Default Constructor:**
   - Takes no parameters
   - If you don't write any constructor, C++ provides a default one automatically
   - But it doesn't initialize values — you have to do that yourself

3. **Parameterized Constructor:**
   - Takes parameters to initialize the object with specific values
   - Much more useful because you can set values at the time of creating the object itself
   - `Student s1("Bhumika", 101, 89.5);` — everything set in one line!

4. **Constructor Overloading:**
   - We can have multiple constructors with different parameters
   - C++ decides which one to call based on how you create the object

5. **Initializer List:**
   - A clean way to initialize members: `Student(string n) : name(n) {}`
   - More efficient, especially for const members or references

```cpp
class Student {
    string name;
    int rollNo;
public:
    // default constructor
    Student() {
        name = "Unknown";
        rollNo = 0;
    }

    // parameterized constructor
    Student(string n, int r) {
        name = n;
        rollNo = r;
    }

    void display() {
        cout << name << " - " << rollNo << endl;
    }
};

int main() {
    Student s1;             // calls default constructor
    Student s2("Bhumika", 101);  // calls parameterized

    s1.display();  // Unknown - 0
    s2.display();  // Bhumika - 101
}
```

### Reflecting on the Journey:

Constructors are honestly so useful! Before I would create an object and then separately set all the values. Now I can do it all at once. My professor also showed us initializer lists but I'm still a bit confused by the syntax. I'll try to practice it more. The automatic calling part is what makes constructors special — you can't forget to initialize! 💻

Stay tuned for more updates on my 30 Days of C++ OOPs journey! 🚀
#30DaysOfCPP #OOPs #CPlusPlus #ProgrammingJourney #LinkedInLearning
