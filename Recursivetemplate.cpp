#include <iostream>

void print () {}

template <typename T, typename ... Args>
void print(T head, Args ... args) {
    std::cout << head << '\n';
    print(args...);
}

int main() {
    print(10, 20, "Asad Khan", 20.f, -1234.2);
}