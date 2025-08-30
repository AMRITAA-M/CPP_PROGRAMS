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
};

class Graduate : public Student {
public:
    string degree;
    void setDegree(string d) { degree = d; }
    void display() {
        cout << "Name: " << name << ", Marks: " << marks << ", Degree: " << degree << endl;
    }
};

int main() {
    Graduate g;
    g.setName("Bob");
    g.setMarks(95);
    g.setDegree("MSc");
    g.display();
    return 0;
}
