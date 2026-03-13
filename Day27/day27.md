🚀 **Day 27: Array of Objects in C++!**

Hello Everyone! 👋

Day 27 of my 30 Days of C++ OOPs challenge and today was Array of Objects! 📦
This is very practical — instead of creating s1, s2, s3... s100 separately, you just make an array of Student objects. Much more manageable!

### Key Learnings:

1. **What is an Array of Objects?**
   - Just like an array of int or float, but each element is an object
   - `Student students[5];` — creates 5 Student objects
   - Each element is an object with its own data members

2. **Default Constructor needed:**
   - When you declare `Student students[5];` without values
   - Default constructor is called for each element
   - If you only have a parameterized constructor, this FAILS — you need a default one too

3. **Accessing elements:**
   - `students[0].name = "Bhumika";`
   - `students[i].display();` in a loop — very useful!
   - Same dot operator as usual, just with array index first

4. **Initializing at declaration:**
   - `Student students[] = {Student("A", 1), Student("B", 2)};`
   - Or using curly braces with constructor parameters

5. **Array of pointers to objects:**
   - `Student *students[5];` — each element is a pointer to a Student
   - More flexible — can point to different derived class objects too
   - Useful for polymorphism!

```cpp
class Student {
public:
    string name;
    int marks;
    Student() : marks(0) {}
    Student(string n, int m) : name(n), marks(m) {}
};

int main() {
    Student class1[3];
    class1[0].name = "Bhumika";
    class1[0].marks = 89;

    for (int i = 0; i < 3; i++) {
        class1[i].display();
    }
}
```

### Reflecting on the Journey:

This is something I've actually needed before in C — arrays of structs. Same concept but now it's objects with methods! The need for a default constructor is something I learned the hard way — my compiler kept giving errors until I added it. Processing an array of objects in a loop is very clean. I can see how this leads naturally to vectors! 💻

Stay tuned for more updates on my 30 Days of C++ OOPs journey! 🚀
#30DaysOfCPP #OOPs #CPlusPlus #ProgrammingJourney #LinkedInLearning
