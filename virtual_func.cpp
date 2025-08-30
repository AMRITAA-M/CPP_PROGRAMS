#include <iostream>
using namespace std;

// Base class
class Animal {
public:
    virtual void sound() {      // Virtual function
        cout << "Animal makes sound" << endl;
    }
};

// Derived class 1
class Dog : public Animal {
public:
    void sound() override {     // Overriding base function
        cout << "Dog barks" << endl;
    }
};

// Derived class 2
class Cat : public Animal {
public:
    void sound() override {
        cout << "Cat meows" << endl;
    }
};

int main() {
    Animal* a;  // Pointer to base class

    Dog d;
    Cat c;

    a = &d;     // Points to Dog object
    a->sound(); // Calls Dog's sound at runtime

    a = &c;     // Points to Cat object
    a->sound(); // Calls Cat's sound at runtime

    return 0;
}
