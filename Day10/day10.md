🚀 **Day 10: Encapsulation in C++!**

Hello Everyone! 👋

Day 10 of my 30 Days of C++ OOPs challenge — double digits! 🎉
Today was about Encapsulation, which is one of the four pillars of OOP. I realized I've actually been using it since Day 3 without really calling it by name!

### Key Learnings:

1. **What is Encapsulation?**
   - Bundling data (variables) and the methods that operate on that data together into a single unit (class)
   - AND restricting direct access to some of the object's components
   - It's basically: keep your data private, expose only what's necessary

2. **Two aspects of Encapsulation:**
   - Data hiding — using `private` to protect data from direct outside access
   - Data bundling — keeping related data and functions together in a class

3. **Why is it important?**
   - Prevents accidental or malicious modification of data
   - Makes code easier to maintain — internal implementation can change without affecting outside code
   - Provides control over data — validation in setters!

4. **Getter and Setter pattern:**
   - This is the standard way to provide controlled access
   - Getter: `getAge()` — just returns the value
   - Setter: `setAge(int a)` — validates before setting
   - Read-only: provide getter but no setter
   - Write-only: provide setter but no getter (rare but possible)

5. **Real world analogy:**
   - Like a capsule/tablet — medicine is inside, protected
   - You take the capsule but you can't directly interact with the medicine
   - The capsule controls how the medicine is released

```cpp
class Employee {
private:
    string name;
    float salary;

public:
    void setName(string n) { name = n; }
    string getName() { return name; }

    void setSalary(float s) {
        if (s > 0) salary = s;
        else cout << "Invalid salary!" << endl;
    }
    float getSalary() { return salary; }
};
```

### Reflecting on the Journey:

Day 10 and I finally understand why private + getters/setters is the way to go. It's not about making things complicated — it's about control and safety. The capsule analogy from my professor really helped it click. I've been accidentally doing encapsulation from the beginning! Half of OOP journey done... feeling good! 💻

Stay tuned for more updates on my 30 Days of C++ OOPs journey! 🚀
#30DaysOfCPP #OOPs #CPlusPlus #ProgrammingJourney #LinkedInLearning
