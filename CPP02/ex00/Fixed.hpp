#ifndef FIXED_HPP
#define FIXED_HPP

#include <string>
#include <iostream>

class Fixed
{
    private:
        int x;
        static int i;
    public:
        Fixed();
        ~Fixed();
        Fixed(const Fixed& p);
        void operator=(const Fixed& p);
        int get_value(void);

};

#endif