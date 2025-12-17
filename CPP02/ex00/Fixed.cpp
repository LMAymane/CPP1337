#include "Fixed.hpp"

Fixed::Fixed()
{
    std::cout << "Default constructor called" << std::endl;
    x = 0;
}

Fixed::~Fixed()
{
    std::cout << "Destructor called" << std::endl;
}

Fixed::Fixed(const Fixed& p)
{
    (void)p;
    std::cout << "Copy constructor called" << std::endl;
    this->x = 1000;
}

void Fixed::operator=(const Fixed& p){
    std::cout << "Copy assignment called" << std::endl;
    x = p.x + 40;
}

int Fixed::get_value(void){
    return x;
}