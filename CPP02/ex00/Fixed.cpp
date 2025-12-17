#include "Fixed.hpp"

Fixed::Fixed()
{
    std::cout << "Default constructor called" << std::endl;
    _value = 0;
}

Fixed::~Fixed()
{
    std::cout << "Destructor called" << std::endl;
}

Fixed::Fixed(const Fixed& p)
{
    std::cout << "Copy constructor called" << std::endl;
    *this = p;
}

Fixed& Fixed::operator=(const Fixed& p){
    std::cout << "Copy assignment operator called" << std::endl;
    if (this != &p)
        setRawBits(p.getRawBits());
    return *this;
}

int Fixed::getRawBits(void) const{
    std::cout << "getRawBits member function called" << std::endl;
    return _value;
}

void Fixed::setRawBits(int const raw)
{
    _value = raw;
}