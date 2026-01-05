#include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal(){
	type = "Default";
	std::cout << "WrongAnimal Default constructor called" << std::endl;
}

WrongAnimal::~WrongAnimal(){
	std::cout << "WrongAnimal Destructor called" << std::endl;
}

WrongAnimal::WrongAnimal(const WrongAnimal& obj)
{
	std::cout << "WrongAnimal Copy constructor called" << std::endl;
	*this = obj;
}

WrongAnimal& WrongAnimal::operator=(const WrongAnimal& obj)
{
	std::cout << "WrongAnimal Assignment operator called" << std::endl;
	if (this != &obj)
		type = obj.type;
	return *this;
}

void WrongAnimal::makeSound() const
{	
	std::cout << "WrongAnimal Make no sound !!" << std::endl;
}

std::string WrongAnimal::getType() const
{
	return (type);
}