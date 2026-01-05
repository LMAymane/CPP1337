#include "Dog.hpp"

Dog::Dog(){
	type = "Dog";
	std::cout << "Dog Default constructor called" << std::endl;
	_brain = new Brain();
}

Dog::~Dog(){
	std::cout << "Dog Destructor called" << std::endl;
	delete _brain;
}

Dog::Dog(const Dog& obj)
{
	std::cout << "Dog Copy constructor called" << std::endl;
	_brain = new Brain();
	*this = obj;
}

Dog& Dog::operator=(const Dog& obj)
{
	std::cout << "Dog Assignment operator called" << std::endl;
	if (this != &obj)
	{
		type = obj.type;
		*_brain = *obj._brain;
	}
	return *this;
}

void Dog::makeSound() const
{
	std::cout << "Woooof" << std::endl;
}
