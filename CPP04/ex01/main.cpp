#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int main()
{
    std::cout << "---- 1. ARRAY TEST (Subject Requirement) ----" << std::endl;
    const int count = 4; // Use a small number like 4 or 10
    Animal* animals[count];

    for (int i = 0; i < count / 2; i++)
        animals[i] = new Dog();
    
    for (int i = count / 2; i < count; i++)
        animals[i] = new Cat();

    std::cout << "\n[DELETING ARRAY]..." << std::endl;
    for (int i = 0; i < count; i++)
        delete animals[i]; // MUST print Brain destroyed message

    std::cout << "\n---- 2. DEEP COPY TEST ----" << std::endl;
    Dog basic;
    // You might need to make _brain public or add a setIdea() method 
    // to truly test this, but let's see if the pointer addresses differ.
    
    {
        Dog tmp = basic; // Calls Copy Constructor
    } // tmp dies here. "Brain destroyed" should print.

    std::cout << "Basic is still alive?" << std::endl;
    
    return 0;
}