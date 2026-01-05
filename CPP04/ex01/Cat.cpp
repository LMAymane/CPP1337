#include "Cat.hpp"

Cat::Cat(){
	type = "Cat";
	std::cout << "Cat Default constructor called" << std::endl;
	_brain = new Brain();
}

Cat::~Cat(){
	std::cout << "Cat Destructor called" << std::endl;
	delete _brain;
}

Cat::Cat(const Cat& obj)
{
	std::cout << "Cat Copy constructor called" << std::endl;
	_brain = new Brain();
	*this = obj;
}

Cat& Cat::operator=(const Cat& obj)
{
	std::cout << "Cat Assignment operator called" << std::endl;
	if (this != &obj)
	{
		type = obj.type;
		*_brain = *obj._brain;
	}
	return *this;
}

void Cat::makeSound() const
{
	std::cout << "Meeeewoooo" << std::endl;
}
