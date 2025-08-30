#include <iostream>
using namespace std;

class Calculator {
public:
    int add(int a, int b) {
        return a + b;
    }

    int doubleSum(int x, int y) {
        // Nested call to add()
        return 2 * add(x, y);
    }
};

int main() {
    Calculator calc;
    cout << "Double of sum: " << calc.doubleSum(5, 3) << endl;
    return 0;
}
