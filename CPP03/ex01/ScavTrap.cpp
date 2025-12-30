#include "ScavTrap.hpp"

ScavTrap::ScavTrap()
{
	std::cout << "ScavTrap default constructor called." << std::endl;
	_name = "Default";
	_hitPoints = 100;
	_energyPoints = 50;
	_attackDamage = 20;
	_is_guardGate = 0;
}

ScavTrap::ScavTrap(std::string name) : ClapTrap(name)
{
	std::cout << "ScavTrap name constructor called." << std::endl;
	_name = name;
	_hitPoints = 100;
	_energyPoints = 50;
	_attackDamage = 20;
	_is_guardGate = 0;
}

ScavTrap::ScavTrap(const ScavTrap& obj)
{
	std::cout << "ScavTrap Copy constructor called." << std::endl;
	*this = obj;
}

ScavTrap::~ScavTrap()
{
	std::cout << "ScavTrap destructor called." << std::endl;
}

ScavTrap& ScavTrap::operator=(const ScavTrap& obj)
{
	std::cout << "ScavTrap copy assignment called." << std::endl;
	if (this != &obj)
	{
		this->_name = obj._name;
		this->_hitPoints = obj._hitPoints;
		this->_attackDamage = obj._attackDamage;
		this->_energyPoints = obj._energyPoints;
	}
	return (*this);
}

void ScavTrap::attack(const std::string& target)
{
	if (_energyPoints == 0)
		std::cout << "ScavTrap " << _name << " not able to attack, because there is no energy points." << std::endl;
	if (_hitPoints == 0)
		std::cout << "ScavTrap " << _name << " not able to attack, because there is no hit points." << std::endl;
	else if (_hitPoints > 0 && _energyPoints > 0)
	{
		std::cout << "ScavTrap " <<  _name << " attacks " << target << ", causing " << _attackDamage << " points of damage!" << std::endl;
		_energyPoints--;
	}
}

void ScavTrap::guardGate()
{
	if (!_is_guardGate)
	{
		std::cout << "ScavTrap " << _name << " is now in Gate keeper mode." << std::endl;
		_is_guardGate = 1;
	}
	else 
	{
		std::cout << "ScavTrap " << _name << " Gate keeper mode off." << std::endl;
		_is_guardGate = 0;
	}
}