🚀 **Day 1: Intro to C++ & Difference from C!**

Hello Everyone! 👋

Day 1 of my 30 Days of C++ OOPs challenge and I'm super excited to finally start this! 🎉
I've already done C before so I thought this would be easy but honestly there are quite a few differences that I didn't know about. Let me share what I learned today!

### Key Learnings:

1. **What is C++?**
   - C++ is an extension of C language. It was created by Bjarne Stroustrup and it supports Object Oriented Programming which C doesn't really do properly.
   - C++ has everything C has, plus extra features like classes, objects, inheritance, polymorphism etc.

2. **Key differences from C:**
   - In C we use `printf` and `scanf`, in C++ we use `cout` and `cin` — honestly `cout` feels much cleaner to me
   - C++ has `//` single line comments (C has this too in newer versions but still)
   - C++ has `bool` data type natively, `string` type, and references (`&`)
   - C++ supports function overloading — same function name, different parameters. C doesn't allow this!

3. **Namespaces:**
   - `using namespace std;` — I need to write this at the top otherwise I have to write `std::cout` every single time which is annoying

4. **References vs Pointers:**
   - References are like aliases for variables. `int &ref = a;` means ref IS a, any change in ref changes a too
   - This is different from pointers and honestly less confusing for simple cases

5. **Input/Output:**
   - `cout <<` for output, `cin >>` for input
   - Can chain multiple outputs: `cout << "Hello" << " " << "World" << endl;`

```cpp
#include <iostream>
using namespace std;

int main() {
    // basic c++ program
    cout << "Hello from C++!" << endl;

    // taking input
    int age;
    cout << "Enter your age: ";
    cin >> age;
    cout << "Your age is: " << age << "\n";

    // references - new thing in c++ not in c
    int x = 10;
    int &ref = x;  // ref is just another name for x
    ref = 20;
    cout << "x is now: " << x << endl;  // prints 20!

    // bool type
    bool isStudent = true;
    cout << "Am I a student? " << isStudent << endl;  // prints 1

    return 0;
}
```

### Reflecting on the Journey:

Day 1 done! Honestly I thought C++ would feel very foreign but since I already know C, the transition feels okay. The `cout` and `cin` thing is something I need to get used to because my fingers keep typing `printf` out of habit lol. References are a new concept I want to explore more. Excited for what's coming next! 💻

Stay tuned for more updates on my 30 Days of C++ OOPs journey! 🚀
#30DaysOfCPP #OOPs #CPlusPlus #ProgrammingJourney #LinkedInLearning
