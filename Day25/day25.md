🚀 **Day 25: Class Templates in C++!**

Hello Everyone! 👋

Day 25 of my 30 Days of C++ OOPs challenge and today was Class Templates! 🧱
Yesterday was function templates, today we apply the same concept to entire classes. This is how `vector`, `stack`, `queue` in STL are implemented!

### Key Learnings:

1. **What is a Class Template?**
   - A template for an entire class — the class can work with any data type
   - Like `vector<int>` and `vector<string>` are the SAME template class with different types
   - Define once, use for int, float, string, or any custom type!

2. **Syntax:**
   ```
   template <typename T>
   class MyClass {
       T data;
   public:
       void set(T d) { data = d; }
       T get() { return data; }
   };
   ```

3. **Creating objects of template class:**
   - Must specify the type: `MyClass<int> obj;`
   - `MyClass<string> strObj;`
   - Can't just write `MyClass obj;` — compiler needs to know what T is

4. **Method definitions outside class:**
   - Each method needs `template <typename T>` prefix
   - And `MyClass<T>::` scope resolution
   - This is verbose but correct

5. **Multiple template parameters:**
   - `template <typename K, typename V>` — like a key-value pair
   - This is how `map<K,V>` works!

```cpp
template <typename T>
class Stack {
    T arr[100];
    int top;
public:
    Stack() : top(-1) {}
    void push(T val) { arr[++top] = val; }
    T pop() { return arr[top--]; }
    bool isEmpty() { return top == -1; }
};

int main() {
    Stack<int> intStack;
    Stack<string> strStack;

    intStack.push(10);
    strStack.push("Hello");
}
```

### Reflecting on the Journey:

This is how `std::vector`, `std::stack` etc actually work! I've been using `vector<int>` since first year without knowing it's a class template. Now when I write `vector<string>` I understand what's happening. Writing method definitions outside a template class with all the `template <typename T>` prefixes is annoying to type but I'm getting used to it. 💻

Stay tuned for more updates on my 30 Days of C++ OOPs journey! 🚀
#30DaysOfCPP #OOPs #CPlusPlus #ProgrammingJourney #LinkedInLearning
