#ifndef ANIMAL_HPP
#define ANIMAL_HPP

#include <iostream>
#include <string>

class Animal{
	protected:
		std::string type;
	public:
		Animal();
		Animal(std::string Type);
		Animal(const Animal &obj);
		virtual ~Animal();
		Animal& operator=(const Animal& obj);
		virtual void makeSound() const = 0;
		std::string getType() const;
};

#endif