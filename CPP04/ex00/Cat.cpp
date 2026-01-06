#include "Cat.hpp"

Cat::Cat(){
	type = "Cat";
	std::cout << "Cat Default constructor called" << std::endl;
}

Cat::~Cat(){
	std::cout << "Cat Destructor called" << std::endl;
}

Cat::Cat(const Cat& obj)
{
	std::cout << "Cat Copy constructor called" << std::endl;
	*this = obj;
}

Cat& Cat::operator=(const Cat& obj)
{
	std::cout << "Cat Assignment operator called" << std::endl;
	if (this != &obj)
		type = obj.type;
	return *this;
}

void Cat::makeSound() const
{
	std::cout << "Meeeewoooo !!" << std::endl;
}
