🚀 **Day 6: Destructors in C++!**

Hello Everyone! 👋

Day 6 of my 30 Days of C++ OOPs challenge and today I learned about Destructors! 🗑️
If constructors are about creation, destructors are about cleanup. This makes total sense when you think about it — what goes in must come out!

### Key Learnings:

1. **What is a Destructor?**
   - A special function called automatically when an object goes out of scope or is deleted
   - Same name as class but with `~` before it: `~ClassName()`
   - No parameters, no return type
   - Exactly ONE destructor per class (can't overload it)

2. **When is it called?**
   - When a local object's scope ends (like end of function or block)
   - When we use `delete` on a dynamically created object
   - At the end of the program for global objects

3. **Why do we need it?**
   - Main use: releasing dynamically allocated memory (`delete ptr`)
   - Closing file handles, database connections etc
   - If you use `new` in constructor, always `delete` in destructor!

4. **Order of destruction:**
   - Objects are destroyed in reverse order of creation (LIFO — last in, first out)
   - So if s1 is created before s2, s2 is destroyed first!
   - This is interesting and I didn't expect it

5. **If you don't write one:**
   - C++ gives you a default destructor
   - It does nothing special — no memory cleanup
   - If you have dynamic memory, you MUST write your own to avoid memory leaks

```cpp
class Student {
public:
    string name;

    Student(string n) {
        name = n;
        cout << name << " created!" << endl;
    }

    ~Student() {
        cout << name << " destroyed!" << endl;
    }
};

int main() {
    Student s1("Bhumika");
    Student s2("Riya");
    cout << "End of main" << endl;
    // s2 destroyed first, then s1 — reverse order!
}
```

### Reflecting on the Journey:

The reverse order of destruction was surprising to me! I ran the code and saw s2 getting destroyed before s1 and it makes sense once you think about the stack. The most important takeaway for me is: if you used `new` in constructor, you MUST delete in destructor. Memory leaks are a real problem and this is how C++ helps prevent them. 💻

Stay tuned for more updates on my 30 Days of C++ OOPs journey! 🚀
#30DaysOfCPP #OOPs #CPlusPlus #ProgrammingJourney #LinkedInLearning
