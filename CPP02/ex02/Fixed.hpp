#ifndef FIXED_HPP
#define FIXED_HPP

#include <string>
#include <cmath>
#include <iostream>

class Fixed
{
    private:
        int _value;
        const static int _fractionalBits = 8;
    public:
        Fixed();
        ~Fixed();
        Fixed(const Fixed& p);
        Fixed(const int value);
        Fixed(const float value);
        Fixed& operator=(const Fixed& p);
        void setRawBits(int const raw);
        int getRawBits(void) const;
        float toFloat(void) const;
        int toInt(void) const;

        Fixed operator+(const Fixed& p) const;
        Fixed operator-(const Fixed& p) const;
        Fixed operator*(const Fixed& p) const;
        Fixed operator/(const Fixed& p) const;
        bool operator>(const Fixed& p) const;
        bool operator<(const Fixed& p) const;
        bool operator>=(const Fixed& p) const;
        bool operator<=(const Fixed& p) const;
        bool operator==(const Fixed& p) const;
        bool operator!=(const Fixed& p) const;

        Fixed operator++(void);
        Fixed operator++(int);
        Fixed operator--(void);
        Fixed operator--(int);
        static Fixed& min(Fixed& value1, Fixed& value2);
        static Fixed& max(Fixed& value1, Fixed& value2);
        static const Fixed& min(const Fixed& value1, const Fixed& value2);
        static const Fixed& max(const Fixed& value1, const Fixed& value2);
};

std::ostream& operator<<(std::ostream &obj, Fixed const &p);

#endif