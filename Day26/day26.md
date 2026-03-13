🚀 **Day 26: Assignment Operator Overloading in C++!**

Hello Everyone! 👋

Day 26 of my 30 Days of C++ OOPs challenge and today was deep diving into the Assignment Operator! 📋
We did operator overloading on Day 19 but the assignment operator `=` is special and deserves its own day!

### Key Learnings:

1. **Default Assignment Operator:**
   - C++ provides a default `=` operator that does memberwise copy
   - `s2 = s1;` — copies all members from s1 to s2
   - This works fine for simple data types
   - Problem: shallow copy for pointer members!

2. **When to overload `=`?**
   - When your class has dynamically allocated memory (pointers)
   - Same rule as copy constructor — if you need a copy constructor, you probably need custom `=` too
   - This is the "Rule of Three": destructor + copy constructor + assignment operator

3. **Syntax:**
   ```
   ClassName& operator=(const ClassName& other) {
       // check for self-assignment
       if (this != &other) {
           // copy data
       }
       return *this;
   }
   ```

4. **Self-assignment check:**
   - `if (this != &other)` — very important!
   - `s1 = s1;` — if this isn't checked, you'd free memory and then try to copy from freed memory
   - Always check for self-assignment first!

5. **Return `*this` by reference:**
   - Allows chaining: `a = b = c;`
   - If we didn't return `*this`, chaining would not work

```cpp
class MyString {
    char *str;
public:
    MyString& operator=(const MyString& other) {
        if (this != &other) {
            delete[] str;  // free old memory
            str = new char[strlen(other.str) + 1];  // new memory
            strcpy(str, other.str);  // copy data
        }
        return *this;
    }
};
```

### Reflecting on the Journey:

The self-assignment check was something I wouldn't have thought of on my own! Imagine `s1 = s1` — you'd delete the data and then try to copy from deleted memory. That's a nasty bug. The Rule of Three is a great guideline to remember — if you write one of them (destructor, copy constructor, assignment operator), you probably need all three. 💻

Stay tuned for more updates on my 30 Days of C++ OOPs journey! 🚀
#30DaysOfCPP #OOPs #CPlusPlus #ProgrammingJourney #LinkedInLearning
