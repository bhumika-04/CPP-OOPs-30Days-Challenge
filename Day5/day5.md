🚀 **Day 5: Copy Constructor in C++!**

Hello Everyone! 👋

Day 5 of my 30 Days of C++ OOPs challenge and today I learned about the Copy Constructor! 📋
I was confused about why we need a special constructor just to copy — can't we just do `s2 = s1`? Well... turns out it's more complicated than that!

### Key Learnings:

1. **What is a Copy Constructor?**
   - A constructor that creates a new object as a copy of an existing object
   - Syntax: `ClassName(const ClassName &obj)`
   - The `const` and `&` are important — we pass by reference to avoid infinite recursion!

2. **When is it called?**
   - When we write `Student s2 = s1;` or `Student s2(s1);`
   - When we pass an object by value to a function
   - When a function returns an object by value
   - C++ provides a default copy constructor but sometimes it's not enough

3. **Shallow Copy vs Deep Copy:**
   - Default copy constructor does a shallow copy — just copies the values
   - For simple data types this is fine
   - But if the class has pointers, shallow copy copies the pointer address, not the actual data — both objects point to same memory which causes problems!
   - Deep copy creates a completely new copy of pointed data

4. **Why write your own copy constructor?**
   - When your class has dynamically allocated memory (using `new`)
   - To ensure both objects are truly independent

5. **The `const &` parameter:**
   - We use `const` so we don't accidentally modify the original object
   - We use `&` (reference) so we don't make another copy when calling the constructor — that would cause infinite loop!

```cpp
class Student {
public:
    string name;
    int rollNo;

    Student(string n, int r) : name(n), rollNo(r) {}

    // copy constructor
    Student(const Student &s) {
        name = s.name;
        rollNo = s.rollNo;
        cout << "Copy constructor called!" << endl;
    }
};

int main() {
    Student s1("Bhumika", 101);
    Student s2 = s1;  // copy constructor called
    Student s3(s1);   // also calls copy constructor

    s2.name = "Riya";  // doesn't affect s1
}
```

### Reflecting on the Journey:

The shallow vs deep copy concept was the most confusing part today. For now we only have simple data so shallow copy works fine but I can see why deep copy matters for pointers. My professor said this becomes very important when dealing with dynamic memory. I need to practice this more — especially the deep copy part! 💻

Stay tuned for more updates on my 30 Days of C++ OOPs journey! 🚀
#30DaysOfCPP #OOPs #CPlusPlus #ProgrammingJourney #LinkedInLearning
