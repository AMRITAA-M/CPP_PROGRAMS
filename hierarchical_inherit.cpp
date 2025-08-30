#include <iostream>
using namespace std;

class Person {
public:
    string name;
    void setName(string n) { name = n; }
};

class Student : public Person {
public:
    int marks;
    void setMarks(int m) { marks = m; }
    void display() {
        cout << "Student: " << name << ", Marks: " << marks << endl;
    }
};

class Teacher : public Person {
public:
    string subject;
    void setSubject(string s) { subject = s; }
    void display() {
        cout << "Teacher: " << name << ", Subject: " << subject << endl;
    }
};

int main() {
    Student s;
    s.setName("Alice");
    s.setMarks(88);
    s.display();

    Teacher t;
    t.setName("Mr. Smith");
    t.setSubject("Math");
    t.display();

    return 0;
}
