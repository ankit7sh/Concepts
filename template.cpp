// Template metaprogramming 
/*
Template metaprogramming (TMP) is a technique in C++ that allows 
developers to perform computations at compile-time rather than runtime.

TMP is commonly used for tasks such as static polymorphism, type traits,
 and optimizing code through constexpr functions.
*/
#include<iostream>
#include <type_traits>
using namespace std;


// Basic template function

template<typename T>
T add(T a, T b)
{
    return a+b;
}

// template specializations
template<>
std::string add<std::string>(std::string a, std::string b)
{
    return a+b;
}

//  Template Metaprogramming with constexpr
constexpr int factorial(int n)
{

    return (n<= 1)? 1: n*factorial(n-1);
}

//--------------------

//----------------

// SFINAE (substitution failure is not an error )

/*
std::enable_if is used to enable the appropriate 
 Multifly function based on whether the type is integral or not.
 */
template<typename T>
typename std::enable_if<std::is_integral<T>::value,T>::type
Multifly(T a,T b)
{
    return a*b;
}
template <typename T>
void printType(T&& value) {
    if constexpr (std::is_integral_v<T>) {
        std::cout << "Integer: " << value << std::endl;
    } else if constexpr (std::is_floating_point_v<T>) {
        std::cout << "Floating point: " << value << std::endl;
    } else {
        std::cout << "Unknown type" << std::endl;
    }
}

// static_assert
/*
 static_assert allows checking conditions at compile time. This is often 
used in TMP to ensure that types or values meet certain conditions
*/

template <typename  T>
T square(T a)
{
    static_assert(std::is_arithmetic<T>::value,"T must be an arithmatic type!");
     return a*a;
}

// Recursive Template 
// Recursive templates can be used to compute values at compile-time.

template <int N>
struct Fibonacci {
    static const int value = Fibonacci<N - 1>::value + Fibonacci<N - 2>::value;
};

template<>
struct Fibonacci<0>
{
    static const int value=0;
};

template <>
struct Fibonacci<1> {
    static const int value = 1;
};



int main()
{

cout<<add(2,3)<<endl;
cout<<add(2.7,3.5)<<endl;
string i="ank";
string j= "it";
cout<<add(i,j)<<endl;
//cout<<add("Ak","hii")<<endl; // error becsuse in c++ it is detect by default const char*
 int res= factorial(5); // Evaluated at runtime

 constexpr int res1= factorial(5);// Evaluated at compile-time

 cout<<Multifly(5,7)<<endl;

    printType(42);            // Prints "Integer: 42"
    printType(3.14);          // Prints "Floating point: 3.14"
    printType("Hello, world"); // Prints "Unknown type

    std::cout << square(5) << std::endl;     // Works fine
    std::cout << square(5.5) << std::endl;   // Works fine
     // square("Hello"); // Compile-time error

    std::cout << Fibonacci<10>::value << std::endl;  // Outputs 55

}

