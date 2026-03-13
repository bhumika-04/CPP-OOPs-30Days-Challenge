// Day 29: Mini Project - Student Management System
// Using concepts from all 28 days!

#include <iostream>
#include <string>
using namespace std;

// Base class - Person (inheritance from Day 12)
class Person {
protected:
    string name;
    int age;

public:
    Person() : age(0) {}

    Person(string n, int a) : name(n), age(a) {}

    virtual void display() const {
        cout << "Name: " << name << " | Age: " << age;
    }

    string getName() const { return name; }
    int getAge() const { return age; }
    void setName(string n) { name = n; }
    void setAge(int a) {
        if (a > 0 && a < 100) age = a;
    }

    virtual ~Person() {}
};

// Derived class - Student (encapsulation + inheritance)
class Student : public Person {
private:
    int rollNo;
    float marks[5];     // marks for 5 subjects
    string subjects[5];
    int subjectCount;
    static int totalStudents;  // static member (Day 8)

public:
    Student() : rollNo(0), subjectCount(0) {
        for (int i = 0; i < 5; i++) marks[i] = 0;
        totalStudents++;
    }

    Student(string n, int a, int r) : Person(n, a), rollNo(r), subjectCount(0) {
        for (int i = 0; i < 5; i++) marks[i] = 0;
        totalStudents++;
    }

    ~Student() {
        totalStudents--;
    }

    // setters with validation (encapsulation - Day 10)
    void setRollNo(int r) {
        if (r > 0) rollNo = r;
    }

    void addSubjectMarks(string subject, float mark) {
        if (subjectCount < 5 && mark >= 0 && mark <= 100) {
            subjects[subjectCount] = subject;
            marks[subjectCount] = mark;
            subjectCount++;
        } else {
            cout << "Invalid marks or subject limit reached!" << endl;
        }
    }

    // getters
    int getRollNo() const { return rollNo; }

    float getTotalMarks() const {
        float total = 0;
        for (int i = 0; i < subjectCount; i++) {
            total += marks[i];
        }
        return total;
    }

    float getPercentage() const {
        if (subjectCount == 0) return 0;
        return getTotalMarks() / subjectCount;
    }

    static int getTotalStudents() {
        return totalStudents;
    }

    // overriding parent display (Day 17)
    void display() const override {
        Person::display();
        cout << " | Roll: " << rollNo << " | Avg: " << getPercentage() << "%" << endl;
        if (subjectCount > 0) {
            for (int i = 0; i < subjectCount; i++) {
                cout << "  " << subjects[i] << ": " << marks[i] << endl;
            }
        }
    }

    void showResult() const {
        float avg = getPercentage();
        cout << name << " (Roll " << rollNo << "): ";
        if (avg >= 75) cout << "DISTINCTION";
        else if (avg >= 60) cout << "FIRST CLASS";
        else if (avg >= 40) cout << "PASS";
        else cout << "FAIL";
        cout << " [" << avg << "%]" << endl;
    }
};

int Student::totalStudents = 0;

// Classroom class - manages array of students
class Classroom {
private:
    Student students[50];
    int count;
    string className;

public:
    Classroom(string cn) : count(0), className(cn) {}

    bool addStudent(const Student &s) {
        if (count >= 50) {
            cout << "Classroom is full!" << endl;
            return false;
        }
        students[count++] = s;
        cout << "Student added successfully!" << endl;
        return true;
    }

    void displayAll() const {
        if (count == 0) {
            cout << "No students in classroom." << endl;
            return;
        }
        cout << "\n========= " << className << " =========\n";
        for (int i = 0; i < count; i++) {
            cout << (i + 1) << ". ";
            students[i].display();
        }
        cout << "Total students: " << count << endl;
    }

    // search by roll number
    Student* searchByRoll(int rollNo) {
        for (int i = 0; i < count; i++) {
            if (students[i].getRollNo() == rollNo) {
                return &students[i];
            }
        }
        return nullptr;
    }

    // search by name
    Student* searchByName(string name) {
        for (int i = 0; i < count; i++) {
            if (students[i].getName() == name) {
                return &students[i];
            }
        }
        return nullptr;
    }

    // find topper
    Student* findTopper() {
        if (count == 0) return nullptr;

        int topperIndex = 0;
        for (int i = 1; i < count; i++) {
            if (students[i].getPercentage() > students[topperIndex].getPercentage()) {
                topperIndex = i;
            }
        }
        return &students[topperIndex];
    }

    float getClassAverage() const {
        if (count == 0) return 0;
        float total = 0;
        for (int i = 0; i < count; i++) {
            total += students[i].getPercentage();
        }
        return total / count;
    }

    void showAllResults() const {
        cout << "\n=== Results ===" << endl;
        for (int i = 0; i < count; i++) {
            students[i].showResult();
        }
    }

    int getCount() const { return count; }
    string getClassName() const { return className; }
};

int main() {

    cout << "=============================" << endl;
    cout << "  STUDENT MANAGEMENT SYSTEM  " << endl;
    cout << "=============================" << endl;

    Classroom cls("CSE-A Semester 3");

    // creating and adding students
    Student s1("Bhumika Shivhare", 20, 101);
    s1.addSubjectMarks("Maths", 88);
    s1.addSubjectMarks("Physics", 82);
    s1.addSubjectMarks("C++", 95);
    s1.addSubjectMarks("DSA", 90);
    s1.addSubjectMarks("DBMS", 85);

    Student s2("Riya Sharma", 20, 102);
    s2.addSubjectMarks("Maths", 72);
    s2.addSubjectMarks("Physics", 68);
    s2.addSubjectMarks("C++", 80);
    s2.addSubjectMarks("DSA", 75);
    s2.addSubjectMarks("DBMS", 70);

    Student s3("Ankit Verma", 21, 103);
    s3.addSubjectMarks("Maths", 55);
    s3.addSubjectMarks("Physics", 48);
    s3.addSubjectMarks("C++", 60);
    s3.addSubjectMarks("DSA", 35);
    s3.addSubjectMarks("DBMS", 42);

    Student s4("Priya Gupta", 20, 104);
    s4.addSubjectMarks("Maths", 91);
    s4.addSubjectMarks("Physics", 89);
    s4.addSubjectMarks("C++", 93);
    s4.addSubjectMarks("DSA", 87);
    s4.addSubjectMarks("DBMS", 92);

    cls.addStudent(s1);
    cls.addStudent(s2);
    cls.addStudent(s3);
    cls.addStudent(s4);

    // display all
    cls.displayAll();

    // show results
    cls.showAllResults();

    // find topper
    Student *topper = cls.findTopper();
    if (topper) {
        cout << "\n=== Class Topper ===" << endl;
        topper->display();
    }

    // class average
    cout << "\nClass Average: " << cls.getClassAverage() << "%" << endl;

    // search
    cout << "\n=== Search by Roll (103) ===" << endl;
    Student *found = cls.searchByRoll(103);
    if (found) {
        found->display();
    } else {
        cout << "Student not found!" << endl;
    }

    cout << "\n=== Search by Name (Riya Sharma) ===" << endl;
    Student *foundByName = cls.searchByName("Riya Sharma");
    if (foundByName) {
        foundByName->display();
    } else {
        cout << "Student not found!" << endl;
    }

    cout << "\n=== Search non-existing roll (999) ===" << endl;
    Student *notFound = cls.searchByRoll(999);
    if (notFound == nullptr) {
        cout << "No student with roll 999 found." << endl;
    }

    cout << "\nTotal students created (static count): " << Student::getTotalStudents() << endl;

    return 0;
}
