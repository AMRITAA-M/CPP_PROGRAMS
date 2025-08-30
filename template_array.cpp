#include <iostream>
using namespace std;

template <class T>
class Box {
public:
    T value;
    Box(T v) { value = v; }
    void display() { cout << value << endl; }
};

int main() {
    Box<int> boxes[3] = { Box<int>(10), Box<int>(20), Box<int>(30) };

    for (int i = 0; i < 3; i++) {
        boxes[i].display();
    }

    return 0;
}