#include "Fixed.hpp"

int main()
{
    Fixed a;
    Fixed b(a);

    b = a;

    std::cout << a.get_value() << std::endl;
    std::cout << b.get_value() << std::endl;
    return 0;
}