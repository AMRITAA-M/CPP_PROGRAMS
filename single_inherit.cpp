#include <iostream>
using namespace std;

// Base class
class Person {
public:
    string name;
    void setName(string n) {
        name = n;
    }
};

// Derived class
class Student : public Person {
public:
    int marks;
    void setMarks(int m) {
        marks = m;
    }
    void display() {
        cout << "Name: " << name << ", Marks: " << marks << endl;
    }
};

int main() {
    Student s;
    s.setName("Alice");
    s.setMarks(90);
    s.display();
    return 0;
}
