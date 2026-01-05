#include "Animal.hpp"

Animal::Animal(){
	type = "Default";
	std::cout << "Animal Default constructor called" << std::endl;
}

Animal::~Animal(){
	std::cout << "Animal Destructor called" << std::endl;
}

Animal::Animal(const Animal& obj)
{
	std::cout << "Animal Copy constructor called" << std::endl;
	*this = obj;
}

Animal& Animal::operator=(const Animal& obj)
{
	std::cout << "Animal Assignment operator called" << std::endl;
	if (this != &obj)
		type = obj.type;
	return *this;
}

void Animal::makeSound() const
{	
	std::cout << "Animal Make no sound !!" << std::endl;
}

std::string Animal::getType() const
{
	return (type);
}