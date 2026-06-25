#ifndef FIXED_HPP
#define FIXED_HPP

#include <string>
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
        Fixed& operator=(const Fixed& p);
        void setRawBits(int const raw);
        int getRawBits(void) const;
};

#endif