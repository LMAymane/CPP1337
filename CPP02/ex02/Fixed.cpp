#include "Fixed.hpp"

Fixed::Fixed()
{
    _value = 0;
}

Fixed::~Fixed()
{

}

Fixed::Fixed(const Fixed& p)
{
    *this = p;
}

Fixed::Fixed(const int value)
{
    _value = value << _fractionalBits;
}

Fixed::Fixed(const float value)
{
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

Fixed Fixed::operator+(const Fixed& p) const {
    return (Fixed(this->toFloat() + p.toFloat()));
}

Fixed Fixed::operator-(const Fixed& p) const {
    return (Fixed(this->toFloat() - p.toFloat()));
}

Fixed Fixed::operator*(const Fixed& p) const {
    return (Fixed(this->toFloat() * p.toFloat()));
}

Fixed Fixed::operator/(const Fixed& p) const {
    return (Fixed(this->toFloat() / p.toFloat()));
}

bool Fixed::operator>(const Fixed& p) const {
    if (_value > p._value)
        return true;
    else
        return false;    
}

bool Fixed::operator<(const Fixed& p) const {
    if (_value < p._value)
        return true;
    else
        return false;    
}

bool Fixed::operator>=(const Fixed& p) const {
    if (_value >= p._value)
        return true;
    else
        return false;    
}

bool Fixed::operator<=(const Fixed& p) const {
    if (_value <= p._value)
        return true;
    else
        return false;    
}

bool Fixed::operator==(const Fixed& p) const {
    if (_value == p._value)
        return true;
    else
        return false;    
}

bool Fixed::operator!=(const Fixed& p) const {
    if (_value != p._value)
        return true;
    else
        return false;    
}

Fixed Fixed::operator++(void)
{
    this->_value++;
    return (*this);
}

Fixed Fixed::operator++(int)
{
    Fixed tmp(*this);
    this->_value++;
    return (tmp);
}

Fixed Fixed::operator--(void)
{
    this->_value--;
    return (*this);
}

Fixed Fixed::operator--(int)
{
    Fixed tmp(*this);
    this->_value--;
    return (tmp);
}

Fixed& Fixed::min(Fixed& value1, Fixed& value2){
    if (value1 < value2)
        return (value1);
    else
        return (value2);
}

Fixed& Fixed::max(Fixed& value1, Fixed& value2){
    if (value1 > value2)
        return (value1);
    else
        return (value2);
}

const Fixed& Fixed::min(const Fixed& value1, const Fixed& value2)
{
    if (value1 < value2)
        return (value1);
    else
        return (value2);
}

const Fixed& Fixed::max(const Fixed& value1, const Fixed& value2)
{
    if (value1 > value2)
        return (value1);
    else
        return (value2);
}

std::ostream& operator<<(std::ostream &obj, Fixed const &p)
{
    obj << p.toFloat();
    return obj;
}


