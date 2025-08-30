#include <iostream>
using namespace std;

class Student {
public:
    string name;
    int marks;

    void inputData(string n, int m) {
        name = n;
        marks = m;
    }

    void displayData() {
        cout << "Name: " << name << ", Marks: " << marks << endl;
    }
};

int main() {
    Student students[3];

    students[0].inputData("Alice", 85);
    students[1].inputData("Bob", 90);
    students[2].inputData("Charlie", 78);

    for (int i = 0; i < 3; i++) {
        students[i].displayData();
    }

    return 0;
}
