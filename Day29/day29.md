🚀 **Day 29: Mini Project — Student Management System!**

Hello Everyone! 👋

Day 29 of my 30 Days of C++ OOPs challenge and it's Mini Project day!! 🎉
I built a Student Management System using everything I learned in the last 28 days. This project uses classes, objects, arrays of objects, inheritance, encapsulation, and more!

### Key Learnings / Features I implemented:

1. **Classes used:**
   - `Person` base class with name and age
   - `Student` derived class with roll no, marks, and subject marks
   - `Classroom` class to manage array of students

2. **OOP Concepts applied:**
   - Encapsulation: all data is private with getters/setters
   - Inheritance: Student extends Person
   - Method overriding: display() is overridden in Student
   - Array of objects: storing multiple students in Classroom

3. **Functionalities:**
   - Add a new student
   - Display all students
   - Search student by roll number
   - Find topper (highest marks)
   - Calculate class average
   - Display pass/fail result

4. **What I learned from building this:**
   - Putting it all together is harder than learning individual concepts
   - Clean design with encapsulation makes the code much easier to manage
   - Inheritance made it easy to extend Person functionality into Student

5. **What I want to add later:**
   - File handling to save/load data
   - Dynamic array (vector) instead of fixed array
   - Exception handling for invalid inputs

```cpp
// Basic structure of the project
class Person { ... };
class Student : public Person { ... };
class Classroom {
    Student students[50];
    int count;
public:
    void addStudent();
    void displayAll();
    Student* searchByRoll(int roll);
    Student* findTopper();
    float getAverage();
};
```

### Reflecting on the Journey:

Building something real is so different from practice exercises! I had to think about how all the pieces fit together. There were a few bugs — like not handling the case when the classroom is full, or searching for a roll number that doesn't exist. Fixed them all. This is what OOP is for — organizing code into logical, manageable pieces. Day 30 tomorrow — can't believe it! 💻

Stay tuned for more updates on my 30 Days of C++ OOPs journey! 🚀
#30DaysOfCPP #OOPs #CPlusPlus #ProgrammingJourney #LinkedInLearning
