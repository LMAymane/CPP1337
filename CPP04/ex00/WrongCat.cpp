#include "WrongCat.hpp"

WrongCat::WrongCat(){
	type = "WrongCat";
	std::cout << "WrongCat Default constructor called" << std::endl;
}

WrongCat::~WrongCat(){
	std::cout << "WrongCat Destructor called" << std::endl;
}

WrongCat::WrongCat(const WrongCat& obj)
{
	std::cout << "WrongCat Copy constructor called" << std::endl;
	*this = obj;
}

WrongCat& WrongCat::operator=(const WrongCat& obj)
{
	std::cout << "WrongCat Assignment operator called" << std::endl;
	if (this != &obj)
		type = obj.type;
	return *this;
}

void WrongCat::makeSound() const
{
	std::cout << "WrongCat said : Meeeewoooo" << std::endl;
}
