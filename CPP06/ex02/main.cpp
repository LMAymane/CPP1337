#include "Base.hpp"
#include <cstdlib>
#include <ctime>

int main()
{
    std::srand(time(NULL));

    Base* randomObj = generate();

    std::cout << "Testing with Pointer: ";
    identify(randomObj);

    std::cout << "Testing with Reference: ";
    identify(*randomObj);

    delete randomObj;
    return 0;
}