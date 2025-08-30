#include <iostream>
using namespace std;

// Class template
template <class T>
class Calculator {
public:
    T a, b;
    Calculator(T x, T y) {
        a = x;
        b = y;
    }

    T multiply() {
        return a * b;
    }
};

int main() {
    Calculator<int> c1(3, 4);
    Calculator<double> c2(2.5, 4.0);

    cout << "Integer multiply: " << c1.multiply() << endl;
    cout << "Double multiply: " << c2.multiply() << endl;

    return 0;
}
