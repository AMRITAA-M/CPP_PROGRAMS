#include <iostream>
using namespace std;

class Student {
public:
    string name;
    int marks;

    // Constructor
    Student(string n, int m) {
        name = n;
        marks = m;
    }

    void display() {
        cout << "Name: " << name << ", Marks: " << marks << endl;
    }
};

int main() {
    // Constructor automatically sets values
    Student s1("Alice", 85);
    Student s2("Bob", 92);

    s1.display();
    s2.display();

    return 0;
}
