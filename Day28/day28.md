🚀 **Day 28: Object as Function Argument & Return Type!**

Hello Everyone! 👋

Day 28 of my 30 Days of C++ OOPs challenge and today we covered passing and returning objects from functions! 🔄
This seems simple but there are important things to know about passing by value vs by reference when dealing with objects!

### Key Learnings:

1. **Passing Object by Value:**
   - A copy of the object is made when passed
   - Copy constructor is called!
   - Changes inside the function don't affect the original object
   - Use when you want to protect the original, but it's slower (copying overhead)

2. **Passing Object by Reference:**
   - No copy is made — function works on the actual object
   - Much faster — no copying overhead
   - Changes inside function DO affect the original
   - Use `const Student &s` to pass by reference but prevent modification

3. **Passing by Pointer:**
   - Similar to reference — no copy, changes affect original
   - Slightly different syntax: `s->name` instead of `s.name`
   - Can be null (reference cannot)

4. **Returning an Object:**
   - A function can return an object just like any other type
   - Returns a copy (unless returning by reference)
   - Useful for builder-pattern style functions

5. **Returning by Reference:**
   - `Student& getStudentRef()` — returns reference to existing object
   - More efficient than returning by value
   - WARNING: never return reference to a local variable — local variable gets destroyed!

```cpp
void printStudent(Student s) { ... }         // by value - copy made
void updateMarks(Student &s, float m) { ... } // by reference - no copy
void showInfo(const Student &s) { ... }       // const ref - no copy, no modify

Student createStudent(string name, int roll) {
    Student s(name, roll);
    return s;  // returning object
}
```

### Reflecting on the Journey:

The warning about not returning reference to local variable is something I would definitely have messed up on my own! That's undefined behavior — the local variable is gone when function exits but you're holding a reference to it. The const reference pattern is what I'll use most — efficient and safe. Day 28 and just 2 days to go! 💻

Stay tuned for more updates on my 30 Days of C++ OOPs journey! 🚀
#30DaysOfCPP #OOPs #CPlusPlus #ProgrammingJourney #LinkedInLearning
