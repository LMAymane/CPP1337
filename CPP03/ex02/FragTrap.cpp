#include "FragTrap.hpp"

FragTrap::FragTrap()
{
	std::cout << "FragTrap default constructor called." << std::endl;
	_name = "Default";
	_hitPoints = 100;
	_energyPoints = 100;
	_attackDamage = 30;
}

FragTrap::FragTrap(std::string name) : ClapTrap(name)
{
	std::cout << "FragTrap name constructor called." << std::endl;
	_name = name;
	_hitPoints = 100;
	_energyPoints = 100;
	_attackDamage = 30;
}

FragTrap::FragTrap(const FragTrap& obj)
{
	std::cout << "FragTrap Copy constructor called." << std::endl;
	*this = obj;
}

FragTrap::~FragTrap()
{
	std::cout << "FragTrap destructor called." << std::endl;
}

FragTrap& FragTrap::operator=(const FragTrap& obj)
{
	std::cout << "FragTrap copy assignment called." << std::endl;
	if (this != &obj)
	{
		this->_name = obj._name;
		this->_hitPoints = obj._hitPoints;
		this->_attackDamage = obj._attackDamage;
		this->_energyPoints = obj._energyPoints;
	}
	return (*this);
}

void FragTrap::attack(const std::string& target)
{
	if (_energyPoints == 0)
		std::cout << "FragTrap " << _name << " not able to attack, because there is no energy points." << std::endl;
	if (_hitPoints == 0)
		std::cout << "FragTrap " << _name << " not able to attack, because there is no hit points." << std::endl;
	else if (_hitPoints > 0 && _energyPoints > 0)
	{
		std::cout << "FragTrap " <<  _name << " attacks " << target << ", causing " << _attackDamage << " points of damage!" << std::endl;
		_energyPoints--;
	}
}

void FragTrap::highFivesGuys(void)
{
	std::cout << "Give me a High-fives Guys !!!!" << std::endl;
}