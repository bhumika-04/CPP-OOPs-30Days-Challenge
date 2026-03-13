🚀 **Day 20: Runtime Polymorphism in C++!**

Hello Everyone! 👋

Day 20 of my 30 Days of C++ OOPs challenge and today was Runtime Polymorphism! 🏃
This is the second type of polymorphism and it's more powerful and flexible than compile-time. The key is the `virtual` keyword and base class pointers!

### Key Learnings:

1. **What is Runtime Polymorphism?**
   - The function call is resolved at RUNTIME, not at compile time
   - Achieved using virtual functions and base class pointers/references
   - Also called Dynamic Method Dispatch or Late Binding

2. **The Problem without virtual:**
   - If we have `Animal *ptr = new Dog();` and call `ptr->sound()`
   - Without `virtual`, it calls `Animal::sound()` (base version) — wrong!
   - The pointer type (`Animal*`) determines which function runs, not the actual object type

3. **The Solution — virtual keyword:**
   - Add `virtual` to the function in base class
   - Now `ptr->sound()` calls `Dog::sound()` — the actual object's version!
   - The ACTUAL object type determines which function runs — this is polymorphism!

4. **How does it work? (vTable)**
   - C++ creates a virtual table (vTable) for classes with virtual functions
   - Each object has a vptr pointing to its class's vTable
   - At runtime, the correct function is looked up via vTable
   - This is why it's called "late binding" — decided at runtime!

5. **Why is this powerful?**
   - You can write code that works with base class pointers
   - Add new derived classes without changing existing code!
   - This is the Open/Closed principle in action

```cpp
Animal* animals[] = { new Dog(), new Cat(), new Cow() };
for (int i = 0; i < 3; i++) {
    animals[i]->sound();  // calls the right one at runtime!
}
```

### Reflecting on the Journey:

This was the most mind-bending concept so far! Before today I didn't understand why virtual was needed. The example of an array of base class pointers calling different functions at runtime — that's actual polymorphism! I can see how this makes code flexible. Adding a new animal doesn't require changing the loop — just add the class! 💻

Stay tuned for more updates on my 30 Days of C++ OOPs journey! 🚀
#30DaysOfCPP #OOPs #CPlusPlus #ProgrammingJourney #LinkedInLearning
