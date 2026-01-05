#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int main()
{
    std::cout << "---- 1. ARRAY TEST (Subject Requirement) ----" << std::endl;
    const int count = 4;
    Animal* animals[count];

    for (int i = 0; i < count / 2; i++)
        animals[i] = new Dog();
    
    for (int i = count / 2; i < count; i++)
        animals[i] = new Cat();

    std::cout << "\n[DELETING ARRAY]..." << std::endl;
    for (int i = 0; i < count; i++)
        delete animals[i];

    std::cout << "\n---- 2. DEEP COPY TEST ----" << std::endl;
    Dog basic;
    Dog tmp = basic;

    std::cout << "Basic is still alive?" << std::endl;
    
    return 0;
}