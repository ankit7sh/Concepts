
/*
What is the Factory Design Pattern?

The Factory Design Pattern is a way to create objects (instances of classes) without the code needing to know exactly which class it is creating. 
Think of it like ordering food at a restaurant. You (the client) don’t go into the kitchen and make the food yourself; 
instead, you ask the kitchen (the factory) to prepare it for you.

Why Use the Factory Design Pattern?

Simplifies Code: Instead of writing object creation logic everywhere, you centralize it in one place (the factory).
Reduces Dependency: The code doesn't need to know which specific class to create; it just asks the factory for the object.
Easy to Extend: If you need to add new types of objects, you only update the factory, not the entire codebase.
When to Use the Factory Design Pattern?
Use the Factory Design Pattern when:

You Have a Lot of Similar Objects: When your program creates many objects that are similar but differ in small ways (e.g., different types of notifications, shapes, or vehicles).
You Don't Know the Exact Type Until Runtime: When the decision of which object to create depends on user input or some condition.
You Want to Centralize Object Creation: To keep your code clean and avoid duplicating the object creation logic in multiple places.
Real-Life Analogy: Coffee Shop Example

Imagine you’re at a coffee shop:

You want coffee: You tell the barista (factory) what type of coffee you want (Espresso, Latte, or Cappuccino).

The barista (factory) prepares it: You don’t know exactly how they make it or the details involved; you just receive the coffee.

You get your drink: You enjoy your coffee without needing to understand how it was made.
The barista acts like the Factory — you just specify what you need, and they take care of creating the exact item for you.

Where Do We Use It in Programming?

User Interfaces: Creating different types of buttons or widgets depending on the platform (Windows, macOS, Android).
Games: Creating different types of enemies or weapons based on the game level.
Notifications: Sending an Email, SMS, or Push Notification depending on user preference.
Document Parsing: Parsing different file types like PDF, Word, or Text based on the file format.
Vehicles: In applications where different types of vehicles (Car, Bike, Truck) need to be created based on a scenario.
Simple Example in Code
Imagine creating different types of animals:
*/

#include<iostream>
#include<memory>
using namespace std;

class Animal {
public:
virtual void sound() = 0;
virtual ~Animal() = default;
};

class Dog : public Animal {
public:
void sound() override {
std::cout << "Bark!" << std::endl;
}
};

class Cat : public Animal {
public:
void sound() override {
std::cout << "Meow!" << std::endl;
}
};

class AnimalFactory
{
    public:
    static std::unique_ptr<Animal> createAnimal(const std::string& type)
    {
        if (type == "Dog") return std::make_unique<Dog>();
        if (type == "Cat") return std::make_unique<Cat>();
        return nullptr;
    }
};
int main() {
auto myPet = AnimalFactory::createAnimal("Dog");
if (myPet) myPet->sound();
return 0;
}
/*
Output:
Bark!

Summary

What: The Factory Pattern helps create objects without specifying the exact class.
Why: To simplify code, reduce dependencies, and make it easy to add new types.
When: When creating many similar objects or when the type is decided at runtime.
This pattern keeps your code cleaner, more flexible, and easier to maintain.
*/