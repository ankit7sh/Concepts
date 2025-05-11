/*
#include <iostream>

class Base {
public:
    Base() { foo(); }  // Calls a virtual function inside the constructor
    virtual void foo() { std::cout << "Base foo()\n"; }
};

class Derived : public Base {
public:
    void foo() override { std::cout << "Derived foo()\n"; }
};

int main() {
    Derived d;
    return 0;
}

Q1:What will be printed?
Q2: Why is calling a virtual function inside a constructor dangerous?
Q3: How does the vtable behave during object construction?

Ans:- When a virtual function is called inside a constructor, 
the function that gets executed is the one corresponding to 
the class of the constructor being executed. 
In this case, since Base is constructing the object, 
Base::foo() is called, even though the actual object 
type is Derived.


*/