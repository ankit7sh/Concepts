#include <iostream>

class Base {
public:
    virtual void show() { std::cout << "Base class\n"; }
    virtual ~Base() = default; // Virtual destructor
};

class Derived : public Base {
public:
    void show() override { std::cout << "Derived class\n"; }
};

int main() {
    Base* basePtr;
    Derived derivedObj;
    basePtr = &derivedObj;

    // Calling virtual function via base class pointer
    basePtr->show();  // It should call Derived's show()
    return 0;
}
