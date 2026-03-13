🚀 **Day 18: Compile-time Polymorphism — Function Overloading!**

Hello Everyone! 👋

Day 18 of my 30 Days of C++ OOPs challenge and today we finally got to Polymorphism! 🎭
"Poly" = many, "morph" = forms — so polymorphism means "many forms". Today is about the compile-time type — Function Overloading!

### Key Learnings:

1. **What is Polymorphism?**
   - Ability of a function, object, or method to take multiple forms
   - Two types: Compile-time (Static) and Runtime (Dynamic)
   - Compile-time = decided at compile time = Function Overloading & Operator Overloading
   - Runtime = decided at runtime = Virtual Functions (Day 21)

2. **Function Overloading:**
   - Multiple functions with the same name but different parameters
   - Compiler decides which function to call based on arguments at compile time
   - Difference from overriding: overloading is in SAME class

3. **Rules for overloading:**
   - Must differ in number of parameters, OR
   - Must differ in type of parameters, OR
   - Must differ in order of parameters
   - Return type ALONE is NOT enough to overload!

4. **Why is it useful?**
   - Clean API — instead of `addInt()`, `addFloat()`, `addDouble()`, just use `add()`
   - More readable and intuitive
   - Compiler picks the right one automatically

5. **Default arguments:**
   - Related concept — give default values to parameters
   - `void greet(string name, string msg = "Hello")` — msg has default
   - Can skip that argument when calling

```cpp
class Calculator {
public:
    int add(int a, int b) { return a + b; }
    float add(float a, float b) { return a + b; }
    int add(int a, int b, int c) { return a + b + c; }
};

int main() {
    Calculator c;
    c.add(1, 2);        // calls int version
    c.add(1.5f, 2.5f);  // calls float version
    c.add(1, 2, 3);     // calls 3-param version
}
```

### Reflecting on the Journey:

Function overloading is something I actually love! Writing one function name and C++ figuring out which version to call is so clean. This was actually introduced in Day 1 when I showed two `add()` functions but today I understand the full concept. Compile-time polymorphism makes sense — the compiler KNOWS at compile time which version to call based on arguments. 💻

Stay tuned for more updates on my 30 Days of C++ OOPs journey! 🚀
#30DaysOfCPP #OOPs #CPlusPlus #ProgrammingJourney #LinkedInLearning
