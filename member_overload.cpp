#include <iostream>
using namespace std;

class Calculator {
public:
    // Function to add two integers
    int add(int a, int b) {
        return a + b;
    }

    // Function to add three integers (overloaded)
    int add(int a, int b, int c) {
        return a + b + c;
    }

    // Function to add two doubles (overloaded)
    double add(double a, double b) {
        return a + b;
    }
};

int main() {
    Calculator calc;

    cout << "Add 2 integers: " << calc.add(5, 3) << endl;          // calls add(int, int)
    cout << "Add 3 integers: " << calc.add(2, 4, 6) << endl;       // calls add(int, int, int)
    cout << "Add 2 doubles: " << calc.add(2.5, 3.5) << endl;       // calls add(double, double)

    return 0;
}
