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

Fixed::Fixed(const int value)
{
    std::cout << "Int constructor called" << std::endl;
    _value = value << _fractionalBits;
}

Fixed::Fixed(const float value)
{
    std::cout << "Float constructor called" << std::endl;
    _value = roundf(value * 256);
}

float Fixed::toFloat(void) const
{
    return ((float)_value / (float)(1 << _fractionalBits));
}

int Fixed::toInt(void) const
{
    return (_value >> _fractionalBits);
}

Fixed& Fixed::operator=(const Fixed& p){
    std::cout << "Copy assignment operator called" << std::endl;
    if (this != &p)
        setRawBits(p.getRawBits());
    return *this;
}

int Fixed::getRawBits(void) const{
    return _value;
}

void Fixed::setRawBits(int const raw)
{
    _value = raw;
}

std::ostream& operator<<(std::ostream &obj, Fixed const &p)
{
    obj << p.toFloat();
    return obj;
}

