🚀 **Day 2: Classes & Objects in C++!**

Hello Everyone! 👋

Day 2 of my 30 Days of C++ OOPs challenge and today was honestly super interesting! 🌟
We finally got into the actual OOP stuff — Classes and Objects. My professor explained this today and I think I finally understood what "object oriented" actually means.

### Key Learnings:

1. **What is a Class?**
   - A class is like a blueprint or a template. It defines what properties and behaviors something will have.
   - Like if I make a class `Student`, I can define that every student has a name, roll number, marks etc.
   - The class itself doesn't store data — only objects do!

2. **What is an Object?**
   - An object is an actual instance of a class. It's the real thing created from the blueprint.
   - `Student s1;` — here `s1` is an object of the `Student` class
   - We can create multiple objects from the same class, each with their own data

3. **Defining a Class:**
   - Use the `class` keyword
   - Members (variables and functions) go inside `{}`
   - End with `;` — I keep forgetting this and getting errors lol

4. **Accessing Members:**
   - Use dot operator `.` to access members of an object
   - `s1.name = "Bhumika"` or `s1.display()`
   - Only works for public members (we'll learn more about this in Day 3)

5. **Member Functions:**
   - Functions defined inside a class are called member functions or methods
   - They can access all the variables of the class directly

```cpp
#include <iostream>
#include <string>
using namespace std;

class Student {
public:
    string name;
    int rollNo;
    float marks;

    void display() {
        cout << "Name: " << name << endl;
        cout << "Roll No: " << rollNo << endl;
        cout << "Marks: " << marks << endl;
    }
};

int main() {
    Student s1;  // creating an object
    s1.name = "Bhumika";
    s1.rollNo = 101;
    s1.marks = 89.5;
    s1.display();

    Student s2;  // another object, completely separate data
    s2.name = "Riya";
    s2.rollNo = 102;
    s2.marks = 92.0;
    s2.display();

    return 0;
}
```

### Reflecting on the Journey:

Day 2 and I'm already seeing how powerful OOP can be! Before this I used to think structs in C were enough but classes are so much more organized — you can put functions inside them too. The concept of blueprint vs instance finally clicked for me today. I need to practice creating more classes on my own. 💻

Stay tuned for more updates on my 30 Days of C++ OOPs journey! 🚀
#30DaysOfCPP #OOPs #CPlusPlus #ProgrammingJourney #LinkedInLearning
