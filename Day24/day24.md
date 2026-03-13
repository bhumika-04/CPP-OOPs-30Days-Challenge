🚀 **Day 24: Function Templates in C++!**

Hello Everyone! 👋

Day 24 of my 30 Days of C++ OOPs challenge and today we moved into Templates! 📝
Templates are C++'s way of writing generic code — write once, works for any data type. This is really cool!

### Key Learnings:

1. **What is a Template?**
   - A way to write generic code that works for any data type
   - Instead of writing `addInt()`, `addFloat()`, `addDouble()` separately — write `add<T>()` once!
   - The compiler generates the actual code for each type you use

2. **Function Template Syntax:**
   - `template <typename T>` or `template <class T>` before the function
   - `T` is a type parameter — a placeholder for any actual type
   - When you call it, compiler figures out what `T` should be

3. **How does the compiler use it?**
   - Template itself is not actual code — it's a blueprint for code
   - When you write `add(3, 4)`, compiler creates an `add` function for `int`
   - When you write `add(3.5, 2.1)`, compiler creates another for `double`
   - This is called template instantiation

4. **Multiple type parameters:**
   - `template <typename T, typename U>` — two different types
   - `template <typename T, int N>` — type + non-type parameter
   - Very flexible!

5. **Template specialization:**
   - Sometimes you want different behavior for a specific type
   - `template<> void show<string>(string s) { ... }` — specific for string
   - General template for all types, special version for string

```cpp
template <typename T>
T add(T a, T b) {
    return a + b;
}

int main() {
    cout << add(3, 4) << endl;        // T = int
    cout << add(3.5, 2.1) << endl;    // T = double
    cout << add(1.5f, 2.5f) << endl;  // T = float
}
```

### Reflecting on the Journey:

Templates are so powerful! I've been using `vector<int>`, `vector<string>` etc. without really understanding what the `<>` means. Now I know — those are templates! Writing the template syntax is a bit verbose but the benefit is huge — write one function that works for ALL types. Can't wait to learn class templates tomorrow! 💻

Stay tuned for more updates on my 30 Days of C++ OOPs journey! 🚀
#30DaysOfCPP #OOPs #CPlusPlus #ProgrammingJourney #LinkedInLearning
