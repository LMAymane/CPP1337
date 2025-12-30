#include "ClapTrap.hpp"

ClapTrap::ClapTrap()
{
	std::cout << "Default constructor called." << std::endl;
	_name = "Default";
	_hitPoints = 10;
	_energyPoints = 10;
	_attackDamage = 0;
}

ClapTrap::~ClapTrap(){
	std::cout << "Detructor called." << std::endl;
}

ClapTrap::ClapTrap(std::string name)
{
	std::cout << "Name constructor called." << std::endl;
	_name = name;
	_hitPoints = 10;
	_energyPoints = 10;
	_attackDamage = 0;
}

ClapTrap::ClapTrap(const ClapTrap& obj)
{
	std::cout << "Copy constructor called." << std::endl;
	this->_name = obj._name;
	this->_hitPoints = obj._hitPoints;
	this->_energyPoints = obj._energyPoints;
	this->_attackDamage = obj._attackDamage;
}

ClapTrap& ClapTrap::operator=(const ClapTrap& obj)
{
	std::cout << "Copy assignment called." << std::endl;
	if (this != &obj)
	{
		this->_name = obj._name;
		this->_hitPoints = obj._hitPoints;
		this->_energyPoints = obj._energyPoints;
		this->_attackDamage = obj._attackDamage;
	}
	return (*this);
}

void ClapTrap::attack(const std::string& target)
{
	if (_energyPoints == 0)
		std::cout << "ClapTrap " << _name << " not able to attack, because there is no energy points." << std::endl;
	if (_hitPoints == 0)
		std::cout << "ClapTrap " << _name << " not able to attack, because there is no hit points." << std::endl;
	else if (_hitPoints > 0 && _energyPoints > 0)
	{
		std::cout << "ClapTrap " <<  _name << " attacks " << target << ", causing " << _attackDamage << " points of damage!" << std::endl;
		_energyPoints--;
	}
}

void ClapTrap::takeDamage(unsigned int amount)
{
	if (_hitPoints == 0)
		std::cout << "ClapTrap " << _name << " is already dead." << std::endl;
	if (_hitPoints > 0)
	{
		std::cout << "ClapTrap " << _name << " got damaged with " << amount << " damage point."<< std::endl;
		if (_hitPoints < amount)
			_hitPoints = 0;
		else if (_hitPoints > amount)
			_hitPoints -= amount;
	}
}

void ClapTrap::beRepaired(unsigned int amount)
{
	if (_energyPoints > 0 && _hitPoints > 0 && (_hitPoints + amount <= 10))
	{
		_hitPoints += amount;
		std::cout << "ClapTrap " << _name << " repair itself with " << amount << " hit point. Total hit points after repair = " << _hitPoints << std::endl;
		_energyPoints--;
	}
	if (_hitPoints == 0)
		std::cout << "ClapTrap " << _name << " not able to repair itself, because there is no hit point." << std::endl;
	if (_energyPoints == 0)
		std::cout << "ClapTrap " << _name << " not able to repair itself, because there is no energy points." << std::endl;
}